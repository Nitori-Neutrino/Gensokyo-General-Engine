#include "network/http/TlsClient.h"

#include <algorithm>
#include <chrono>
#include <cstring>
#include <cwctype>
#include <limits>
#include <memory>
#include <string>
#include <vector>

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#ifndef SECURITY_WIN32
#define SECURITY_WIN32
#endif
#include <wincrypt.h>
#include <schannel.h>
#include <sspi.h>
#include <ws2tcpip.h>

namespace G2E {
namespace net {
namespace {
constexpr std::size_t kMaxHandshakeBufferBytes = 256u * 1024u;
constexpr std::size_t kMaxCipherBufferBytes = 256u * 1024u;
constexpr std::size_t kOutputTokenBytes = 64u * 1024u;
constexpr std::size_t kReadScratchBytes = 32u * 1024u;
constexpr std::uint32_t kHandshakePollMilliseconds = 100u;
constexpr HRESULT kCertificateNameMismatch = static_cast<HRESULT>(0x800B010Fu); // CERT_E_CN_NO_MATCH

bool utf8ToWide(const std::string& text, std::wstring& out) {
    if(text.empty()) return false;
    if(text.size() > static_cast<std::size_t>(std::numeric_limits<int>::max())) return false;
    const int length = static_cast<int>(text.size());
    const int needed = ::MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, text.data(), length, nullptr, 0);
    if(needed <= 0) return false;
    out.resize(static_cast<std::size_t>(needed));
    const int written = ::MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, text.data(), length,
                                              out.data(), needed);
    return written == needed;
}

HRESULT errorToHresult(DWORD error) noexcept {
    if(error == 0) return E_FAIL;
    if((error & 0x80000000u) != 0) return static_cast<HRESULT>(error);
    return HRESULT_FROM_WIN32(error);
}

wchar_t lowerWide(wchar_t ch) noexcept {
    return static_cast<wchar_t>(::towlower(static_cast<wint_t>(ch)));
}

std::wstring normalizeWideHost(const std::string& host) {
    std::wstring wide;
    if(!utf8ToWide(host, wide)) return {};
    for(wchar_t& ch : wide) ch = lowerWide(ch);
    while(wide.size() > 1 && wide.back() == L'.') wide.pop_back();
    return wide;
}

bool equalsIgnoreCaseWide(const std::wstring& lhs, const std::wstring& rhs) noexcept {
    if(lhs.size() != rhs.size()) return false;
    for(std::size_t i = 0; i < lhs.size(); ++i) {
        if(lowerWide(lhs[i]) != lowerWide(rhs[i])) return false;
    }
    return true;
}

bool matchesDnsPattern(const std::wstring& pattern, const std::wstring& host) noexcept {
    if(pattern.empty() || host.empty()) return false;
    if(pattern.size() >= 2 && pattern[0] == L'*' && pattern[1] == L'.') {
        if(pattern.find(L'*', 1) != std::wstring::npos) return false;
        const std::size_t dot = host.find(L'.');
        if(dot == std::wstring::npos || dot == 0) return false;
        // 通配符只匹配最左一整个标签：*.example.com 匹配 a.example.com，
        // 不匹配 example.com 或 a.b.example.com。
        const std::wstring suffix = host.substr(dot);
        const std::wstring patternSuffix = pattern.substr(1);
        return equalsIgnoreCaseWide(patternSuffix, suffix);
    }
    if(pattern.find(L'*') != std::wstring::npos) return false;
    return equalsIgnoreCaseWide(pattern, host);
}

bool parseIpLiteral(const std::string& host, std::vector<std::uint8_t>& bytes) noexcept {
    bytes.clear();
    IN_ADDR v4{};
    if(::inet_pton(AF_INET, host.c_str(), &v4) == 1) {
        const auto* raw = reinterpret_cast<const std::uint8_t*>(&v4);
        bytes.assign(raw, raw + sizeof(v4));
        return true;
    }
    IN6_ADDR v6{};
    if(::inet_pton(AF_INET6, host.c_str(), &v6) == 1) {
        const auto* raw = reinterpret_cast<const std::uint8_t*>(&v6);
        bytes.assign(raw, raw + sizeof(v6));
        return true;
    }
    return false;
}

bool extractSubjectAltNames(PCCERT_CONTEXT cert, bool& hasSan, std::vector<std::wstring>& dnsNames,
                            std::vector<std::vector<std::uint8_t>>& ipAddresses) noexcept {
    hasSan = false;
    if(!cert || !cert->pCertInfo) return false;
    for(DWORD i = 0; i < cert->pCertInfo->cExtension; ++i) {
        const CERT_EXTENSION& ext = cert->pCertInfo->rgExtension[i];
        if(!ext.pszObjId) continue;
        if(std::strcmp(ext.pszObjId, szOID_SUBJECT_ALT_NAME2) != 0 &&
           std::strcmp(ext.pszObjId, szOID_SUBJECT_ALT_NAME) != 0) {
            continue;
        }
        DWORD size = 0;
        if(!::CryptDecodeObjectEx(X509_ASN_ENCODING | PKCS_7_ASN_ENCODING, ext.pszObjId,
                                  ext.Value.pbData, ext.Value.cbData, 0, nullptr, nullptr, &size)) {
            return false;
        }
        if(size == 0) return false;
        std::vector<std::uint8_t> decoded(size);
        if(!::CryptDecodeObjectEx(X509_ASN_ENCODING | PKCS_7_ASN_ENCODING, ext.pszObjId,
                                  ext.Value.pbData, ext.Value.cbData, 0, nullptr,
                                  decoded.data(), &size)) {
            return false;
        }
        const auto* info = reinterpret_cast<const CERT_ALT_NAME_INFO*>(decoded.data());
        if(info->cAltEntry > 0) hasSan = true;
        for(DWORD j = 0; j < info->cAltEntry; ++j) {
            const CERT_ALT_NAME_ENTRY& entry = info->rgAltEntry[j];
            if(entry.dwAltNameChoice == CERT_ALT_NAME_DNS_NAME && entry.pwszDNSName) {
                dnsNames.emplace_back(entry.pwszDNSName);
            } else if(entry.dwAltNameChoice == CERT_ALT_NAME_IP_ADDRESS &&
                      entry.IPAddress.cbData > 0 && entry.IPAddress.pbData) {
                const auto* raw = entry.IPAddress.pbData;
                ipAddresses.emplace_back(raw, raw + entry.IPAddress.cbData);
            }
        }
    }
    return true;
}

bool extractCommonName(PCCERT_CONTEXT cert, std::wstring& commonName) noexcept {
    if(!cert) return false;
    try {
        DWORD needed = ::CertGetNameStringW(cert, CERT_NAME_ATTR_TYPE, 0,
                                            const_cast<char*>(szOID_COMMON_NAME), nullptr, 0);
        if(needed <= 1) return false;
        std::wstring buffer(needed, L'\0');
        DWORD written = ::CertGetNameStringW(cert, CERT_NAME_ATTR_TYPE, 0,
                                             const_cast<char*>(szOID_COMMON_NAME),
                                             buffer.data(), needed);
        if(written <= 1) return false;
        commonName.assign(buffer.data(), written - 1);
        return true;
    } catch(...) {
        return false;
    }
}

bool hostMatchesCertificate(PCCERT_CONTEXT cert, const std::string& normalizedHost,
                            const std::wstring& hostWide) noexcept {
    if(!cert || normalizedHost.empty() || hostWide.empty()) return false;
    std::vector<std::uint8_t> hostIp;
    const bool hostIsIp = parseIpLiteral(normalizedHost, hostIp);

    bool hasSan = false;
    std::vector<std::wstring> dnsNames;
    std::vector<std::vector<std::uint8_t>> ipAddresses;
    try {
        if(!extractSubjectAltNames(cert, hasSan, dnsNames, ipAddresses)) return false;
    } catch(...) {
        return false;
    }

    if(hostIsIp) {
        for(const auto& ip : ipAddresses) {
            if(ip == hostIp) return true;
        }
        if(hasSan) return false; // SAN 存在时不再回退 CN（RFC 6125）
        std::wstring commonName;
        if(!extractCommonName(cert, commonName)) return false;
        return equalsIgnoreCaseWide(commonName, hostWide);
    }

    if(hasSan) {
        for(const std::wstring& pattern : dnsNames) {
            if(matchesDnsPattern(pattern, hostWide)) return true;
        }
        return false;
    }
    std::wstring commonName;
    if(!extractCommonName(cert, commonName)) return false;
    return matchesDnsPattern(commonName, hostWide);
}

HRESULT verifyCertificateChain(PCCERT_CONTEXT cert, bool checkRevocation) noexcept {
    if(!cert) return E_INVALIDARG;
    CERT_CHAIN_PARA chainPara{};
    chainPara.cbSize = sizeof(chainPara);
    DWORD chainFlags = CERT_CHAIN_CACHE_END_CERT;
    if(checkRevocation) {
        chainFlags |= CERT_CHAIN_REVOCATION_CHECK_CHAIN |
                      CERT_CHAIN_REVOCATION_CHECK_END_CERT;
    }
    PCCERT_CHAIN_CONTEXT chain = nullptr;
    if(!::CertGetCertificateChain(nullptr, cert, nullptr, nullptr, &chainPara,
                                  chainFlags, nullptr, &chain) || !chain) {
        return errorToHresult(::GetLastError());
    }

    SSL_EXTRA_CERT_CHAIN_POLICY_PARA sslExtra{};
    sslExtra.cbSize = sizeof(sslExtra);
    sslExtra.dwAuthType = AUTHTYPE_SERVER;

    CERT_CHAIN_POLICY_PARA policy{};
    policy.cbSize = sizeof(policy);
    if(!checkRevocation) {
        // 离线环境无法完成 CRL/OCSP 时视为未知而非吊销；已明确吊销仍会失败。
        policy.dwFlags = CERT_CHAIN_POLICY_IGNORE_END_REV_UNKNOWN_FLAG |
                         CERT_CHAIN_POLICY_IGNORE_CTL_SIGNER_REV_UNKNOWN_FLAG |
                         CERT_CHAIN_POLICY_IGNORE_ROOT_REV_UNKNOWN_FLAG;
    }
    policy.pvExtraPolicyPara = &sslExtra;

    CERT_CHAIN_POLICY_STATUS status{};
    status.cbSize = sizeof(status);
    const BOOL verified = ::CertVerifyCertificateChainPolicy(
        CERT_CHAIN_POLICY_SSL, chain, &policy, &status);
    ::CertFreeCertificateChain(chain);
    if(!verified) return errorToHresult(::GetLastError());
    if(status.dwError != 0) return errorToHresult(status.dwError);
    return S_OK;
}

HRESULT verifyServerCertificate(PCCERT_CONTEXT cert, const std::string& host,
                                const std::wstring& hostWide,
                                const TlsClientOptions& options) noexcept {
    if(options.verifyCertificateChain) {
        const HRESULT chainHr = verifyCertificateChain(cert, options.checkRevocation);
        if(FAILED(chainHr)) return chainHr;
    }
    if(options.verifyHostname) {
        if(host.empty() || hostWide.empty()) return kCertificateNameMismatch;
        if(!hostMatchesCertificate(cert, host, hostWide)) return kCertificateNameMismatch;
    }
    return S_OK;
}
} // namespace

struct TlsClient::Impl {
    CredHandle Credentials{};
    CtxtHandle Context{};
    bool HasCredentials = false;
    bool HasContext = false;
    bool Open = false;
    SecPkgContext_StreamSizes Sizes{};
    TcpSocket* Socket = nullptr;

    std::vector<std::uint8_t> CipherBuffer;
    std::vector<std::uint8_t> PlainBuffer;
    std::size_t PlainOffset = 0;
    std::vector<std::uint8_t> SendBuffer;
    std::vector<std::uint8_t> ReadScratch;
    bool Eof = false;

    Impl() = default;
    Impl(const Impl&) = delete;
    Impl& operator=(const Impl&) = delete;

    ~Impl() noexcept {
        release();
    }

    void release() noexcept {
        Open = false;
        if(HasContext) {
            ::DeleteSecurityContext(&Context);
            HasContext = false;
        }
        if(HasCredentials) {
            ::FreeCredentialsHandle(&Credentials);
            HasCredentials = false;
        }
        Socket = nullptr;
    }
};

TlsClient::TlsClient() noexcept = default;

TlsClient::~TlsClient() {
    Close();
}

void TlsClient::Close() noexcept {
    ImplPtr.reset();
}

bool TlsClient::IsOpen() const noexcept {
    return ImplPtr && ImplPtr->Open;
}

HRESULT TlsClient::Handshake(TcpSocket& socket, const std::string& host) noexcept {
    return Handshake(socket, host, TlsClientOptions{});
}

HRESULT TlsClient::Handshake(TcpSocket& socket, const std::string& host,
                             const TlsClientOptions& options) noexcept {
    try {
        Close();
        if(!socket.IsOpen()) return E_UNEXPECTED;
        if(host.empty()) return E_INVALIDARG;

        std::wstring targetName;
        if(!utf8ToWide(host, targetName)) return E_INVALIDARG;
        std::string normalizedHost = host;
        for(char& ch : normalizedHost) {
            if(ch >= 'A' && ch <= 'Z') ch = static_cast<char>(ch - 'A' + 'a');
        }
        std::wstring normalizedHostWide = targetName;
        for(wchar_t& ch : normalizedHostWide) {
            if(ch >= L'A' && ch <= L'Z') ch = static_cast<wchar_t>(ch - L'A' + L'a');
        }

        const std::uint32_t configuredTimeout =
            (options.timeoutMilliseconds == 0 || options.timeoutMilliseconds == INFINITE)
                ? 0u
                : options.timeoutMilliseconds;
        const auto handshakeStart = std::chrono::steady_clock::now();
        const auto handshakeDeadline =
            handshakeStart + std::chrono::milliseconds(configuredTimeout);
        auto isCancelled = [&options]() noexcept -> bool {
            return options.cancelFlag &&
                   options.cancelFlag->load(std::memory_order_acquire);
        };
        auto timedOut = [&]() noexcept -> bool {
            return configuredTimeout != 0 &&
                   std::chrono::steady_clock::now() >= handshakeDeadline;
        };
        auto remainingTimeoutMs = [&]() noexcept -> std::uint32_t {
            if(configuredTimeout == 0) return 0;
            const auto remaining = std::chrono::duration_cast<std::chrono::milliseconds>(
                handshakeDeadline - std::chrono::steady_clock::now()).count();
            if(remaining <= 0) return 0;
            return static_cast<std::uint32_t>((std::min)(remaining,
                static_cast<long long>((std::numeric_limits<std::uint32_t>::max)())));
        };
        auto applyIoTimeout = [&]() noexcept -> HRESULT {
            if(isCancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
            if(timedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            if(configuredTimeout == 0 && !options.cancelFlag) return S_OK;
            std::uint32_t slice = 0;
            if(configuredTimeout != 0) {
                slice = remainingTimeoutMs();
                if(slice == 0) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            }
            if(options.cancelFlag) {
                slice = slice == 0 ? kHandshakePollMilliseconds
                                   : (std::min)(slice, kHandshakePollMilliseconds);
            }
            if(slice == 0) return S_OK;
            const HRESULT recvHr = socket.SetReceiveTimeout(slice);
            if(FAILED(recvHr)) return recvHr;
            return socket.SetSendTimeout(slice);
        };

        auto impl = std::make_unique<Impl>();
        impl->Socket = &socket;

        SCHANNEL_CRED credential{};
        credential.dwVersion = SCHANNEL_CRED_VERSION;
        // 显式手动校验：握手完成后由 verifyServerCertificate 做证书链与主机名校验，
        // 不把“加密通道已建立”当作服务器身份可信。
        credential.dwFlags =
            SCH_CRED_MANUAL_CRED_VALIDATION | SCH_CRED_NO_DEFAULT_CREDS | SCH_USE_STRONG_CRYPTO;
        credential.grbitEnabledProtocols = 0; // 使用系统默认 TLS 协议版本

        TimeStamp expiry{};
        SECURITY_STATUS status = ::AcquireCredentialsHandleW(
            nullptr,
            const_cast<SEC_WCHAR*>(UNISP_NAME_W),
            SECPKG_CRED_OUTBOUND,
            nullptr,
            &credential,
            nullptr,
            nullptr,
            &impl->Credentials,
            &expiry);
        if(FAILED(status)) return static_cast<HRESULT>(status);
        impl->HasCredentials = true;

        const DWORD contextFlags =
            ISC_REQ_SEQUENCE_DETECT |
            ISC_REQ_REPLAY_DETECT |
            ISC_REQ_CONFIDENTIALITY |
            ISC_REQ_EXTENDED_ERROR |
            ISC_REQ_STREAM;

        std::vector<std::uint8_t> inputBuffer;
        std::vector<std::uint8_t> outputToken(kOutputTokenBytes);
        std::vector<std::uint8_t> readScratch(kReadScratchBytes);
        bool firstCall = true;

        for(;;) {
            HRESULT ioHr = applyIoTimeout();
            if(FAILED(ioHr)) return ioHr;

            SecBuffer outBuffer{};
            outBuffer.BufferType = SECBUFFER_TOKEN;
            outBuffer.pvBuffer = outputToken.data();
            outBuffer.cbBuffer = static_cast<unsigned long>(outputToken.size());
            SecBufferDesc outDesc{SECBUFFER_VERSION, 1, &outBuffer};

            const std::size_t inputLength = inputBuffer.size();
            SecBuffer inBuffers[2]{};
            inBuffers[0].BufferType = SECBUFFER_EMPTY;
            inBuffers[1].BufferType = SECBUFFER_EMPTY;
            SecBufferDesc inDesc{SECBUFFER_VERSION, 2, inBuffers};
            PSecBufferDesc pInput = nullptr;
            if(!inputBuffer.empty()) {
                inBuffers[0].BufferType = SECBUFFER_TOKEN;
                inBuffers[0].pvBuffer = inputBuffer.data();
                inBuffers[0].cbBuffer = static_cast<unsigned long>(inputBuffer.size());
                pInput = &inDesc;
            }

            ULONG outFlags = 0;
            status = ::InitializeSecurityContextW(
                &impl->Credentials,
                firstCall ? nullptr : &impl->Context,
                targetName.data(),
                contextFlags,
                0,
                SECURITY_NATIVE_DREP,
                pInput,
                0,
                &impl->Context,
                &outDesc,
                &outFlags,
                nullptr);
            firstCall = false;
            if(impl->Context.dwLower != 0 || impl->Context.dwUpper != 0) {
                impl->HasContext = true;
            }

            if(status == SEC_I_COMPLETE_NEEDED || status == SEC_I_COMPLETE_AND_CONTINUE) {
                const SECURITY_STATUS completeStatus = ::CompleteAuthToken(&impl->Context, &outDesc);
                if(FAILED(completeStatus)) return static_cast<HRESULT>(completeStatus);
                status = (status == SEC_I_COMPLETE_NEEDED) ? SEC_E_OK : SEC_I_CONTINUE_NEEDED;
            }

            if(outBuffer.cbBuffer > 0 && outBuffer.pvBuffer != nullptr) {
                ioHr = applyIoTimeout();
                if(FAILED(ioHr)) return ioHr;
                const HRESULT sendHr = socket.SendAll(
                    static_cast<const std::uint8_t*>(outBuffer.pvBuffer),
                    static_cast<std::size_t>(outBuffer.cbBuffer));
                if(FAILED(sendHr)) {
                    if(isCancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                    if(timedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                    return sendHr;
                }
            }

            // 保存 SChannel 未消费的剩余字节（可能是后续握手消息或首批密文）。
            // SECBUFFER_EXTRA 只返回剩余字节数，剩余数据位于本次输入缓冲区的尾部。
            std::size_t extraCount = 0;
            for(const SecBuffer& buffer : inBuffers) {
                if(buffer.BufferType == SECBUFFER_EXTRA && buffer.cbBuffer > 0) {
                    extraCount = static_cast<std::size_t>(buffer.cbBuffer);
                    break;
                }
            }
            const bool hasExtra = extraCount > 0;
            std::vector<std::uint8_t> extraBytes;
            if(hasExtra) {
                if(extraCount > inputLength) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
                const auto* extra = inputBuffer.data() + (inputLength - extraCount);
                extraBytes.assign(extra, extra + extraCount);
            }

            if(status == SEC_E_OK) {
                if(hasExtra) impl->CipherBuffer = std::move(extraBytes);
                break;
            }
            if(status == SEC_I_CONTINUE_NEEDED) {
                if(hasExtra) inputBuffer = std::move(extraBytes);
                else inputBuffer.clear();
            } else if(status == SEC_E_INCOMPLETE_MESSAGE) {
                if(hasExtra) inputBuffer = std::move(extraBytes);
            } else if(status == SEC_I_INCOMPLETE_CREDENTIALS) {
                return E_ACCESSDENIED; // 未配置客户端证书，无法完成双向认证握手
            } else if(FAILED(status)) {
                return static_cast<HRESULT>(status);
            } else {
                return E_FAIL;
            }

            std::size_t received = 0;
            for(;;) {
                ioHr = applyIoTimeout();
                if(FAILED(ioHr)) return ioHr;
                const HRESULT recvHr =
                    socket.Receive(readScratch.data(), readScratch.size(), &received);
                if(SUCCEEDED(recvHr)) break;
                if(isCancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                if(timedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                const bool sliceTimeout =
                    recvHr == HRESULT_FROM_WIN32(WSAETIMEDOUT) ||
                    recvHr == HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                if(sliceTimeout && options.cancelFlag) continue;
                if(sliceTimeout && configuredTimeout != 0) {
                    return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                }
                return recvHr;
            }
            if(received == 0) return HRESULT_FROM_WIN32(ERROR_HANDLE_EOF);
            if(received > kMaxHandshakeBufferBytes - inputBuffer.size()) {
                return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);
            }
            inputBuffer.insert(inputBuffer.end(), readScratch.begin(),
                               readScratch.begin() + static_cast<std::ptrdiff_t>(received));
        }

        // 握手完成后再做显式证书校验（链 + 主机名）；校验失败不暴露 Open 状态。
        if(options.verifyCertificateChain || options.verifyHostname) {
            if(isCancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
            if(timedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            PCCERT_CONTEXT remoteCertificate = nullptr;
            const SECURITY_STATUS certStatus = ::QueryContextAttributesW(
                &impl->Context, SECPKG_ATTR_REMOTE_CERT_CONTEXT, &remoteCertificate);
            if(FAILED(certStatus) || !remoteCertificate) {
                if(remoteCertificate) ::CertFreeCertificateContext(remoteCertificate);
                return FAILED(certStatus) ? static_cast<HRESULT>(certStatus) : E_FAIL;
            }
            const HRESULT verifyHr = verifyServerCertificate(
                remoteCertificate, normalizedHost, normalizedHostWide, options);
            ::CertFreeCertificateContext(remoteCertificate);
            if(FAILED(verifyHr)) return verifyHr;
        }

        const SECURITY_STATUS queryStatus =
            ::QueryContextAttributesW(&impl->Context, SECPKG_ATTR_STREAM_SIZES, &impl->Sizes);
        if(FAILED(queryStatus)) return static_cast<HRESULT>(queryStatus);
        if(impl->Sizes.cbMaximumMessage == 0) return E_FAIL;

        impl->ReadScratch.resize(kReadScratchBytes);
        impl->Open = true;
        ImplPtr = std::move(impl);
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT TlsClient::SendAll(const std::uint8_t* data, std::size_t size) noexcept {
    if(!ImplPtr || !ImplPtr->Open || !ImplPtr->Socket) return E_UNEXPECTED;
    if(size == 0) return S_OK;
    if(!data) return E_INVALIDARG;

    try {
        Impl& impl = *ImplPtr;
        const std::size_t maxChunk = impl.Sizes.cbMaximumMessage > 0
            ? static_cast<std::size_t>(impl.Sizes.cbMaximumMessage)
            : 16u * 1024u;
        std::size_t offset = 0;
        while(offset < size) {
            const std::size_t chunk = std::min(size - offset, maxChunk);
            const std::size_t headerBytes = impl.Sizes.cbHeader;
            const std::size_t trailerBytes = impl.Sizes.cbTrailer;
            const std::size_t totalBytes = headerBytes + chunk + trailerBytes;

            impl.SendBuffer.assign(totalBytes, 0);
            std::memcpy(impl.SendBuffer.data() + headerBytes, data + offset, chunk);

            SecBuffer buffers[3]{};
            buffers[0].BufferType = SECBUFFER_STREAM_HEADER;
            buffers[0].pvBuffer = impl.SendBuffer.data();
            buffers[0].cbBuffer = static_cast<unsigned long>(headerBytes);
            buffers[1].BufferType = SECBUFFER_DATA;
            buffers[1].pvBuffer = impl.SendBuffer.data() + headerBytes;
            buffers[1].cbBuffer = static_cast<unsigned long>(chunk);
            buffers[2].BufferType = SECBUFFER_STREAM_TRAILER;
            buffers[2].pvBuffer = impl.SendBuffer.data() + headerBytes + chunk;
            buffers[2].cbBuffer = static_cast<unsigned long>(trailerBytes);
            SecBufferDesc desc{SECBUFFER_VERSION, 3, buffers};

            const SECURITY_STATUS status = ::EncryptMessage(&impl.Context, 0, &desc, 0);
            if(FAILED(status)) return static_cast<HRESULT>(status);

            for(const SecBuffer& buffer : buffers) {
                if(buffer.cbBuffer == 0 || buffer.pvBuffer == nullptr) continue;
                const HRESULT hr = impl.Socket->SendAll(
                    static_cast<const std::uint8_t*>(buffer.pvBuffer),
                    static_cast<std::size_t>(buffer.cbBuffer));
                if(FAILED(hr)) return hr;
            }
            offset += chunk;
        }
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT TlsClient::Receive(std::uint8_t* buffer, std::size_t capacity, std::size_t* received) noexcept {
    if(received) *received = 0;
    if(!ImplPtr || !ImplPtr->Open || !ImplPtr->Socket) return E_UNEXPECTED;
    if(!buffer || capacity == 0) return E_INVALIDARG;

    try {
        Impl& impl = *ImplPtr;
        for(;;) {
            if(impl.PlainOffset < impl.PlainBuffer.size()) {
                const std::size_t available = impl.PlainBuffer.size() - impl.PlainOffset;
                const std::size_t take = std::min(available, capacity);
                std::memcpy(buffer, impl.PlainBuffer.data() + impl.PlainOffset, take);
                impl.PlainOffset += take;
                if(impl.PlainOffset >= impl.PlainBuffer.size()) {
                    impl.PlainBuffer.clear();
                    impl.PlainOffset = 0;
                }
                if(received) *received = take;
                return S_OK;
            }
            if(impl.Eof) return S_OK;

            if(!impl.CipherBuffer.empty()) {
                const std::size_t cipherLength = impl.CipherBuffer.size();
                SecBuffer secBuffers[4]{};
                secBuffers[0].BufferType = SECBUFFER_DATA;
                secBuffers[0].pvBuffer = impl.CipherBuffer.data();
                secBuffers[0].cbBuffer = static_cast<unsigned long>(cipherLength);
                for(int i = 1; i < 4; ++i) secBuffers[i].BufferType = SECBUFFER_EMPTY;
                SecBufferDesc desc{SECBUFFER_VERSION, 4, secBuffers};
                ULONG quality = 0;
                const SECURITY_STATUS status = ::DecryptMessage(&impl.Context, &desc, 0, &quality);
                if(status == SEC_E_OK) {
                    const std::uint8_t* plainData = nullptr;
                    std::size_t plainLength = 0;
                    std::size_t extraLength = 0;
                    for(const SecBuffer& secBuffer : secBuffers) {
                        if(secBuffer.BufferType == SECBUFFER_DATA && secBuffer.cbBuffer > 0 && plainLength == 0) {
                            plainData = static_cast<const std::uint8_t*>(secBuffer.pvBuffer);
                            plainLength = static_cast<std::size_t>(secBuffer.cbBuffer);
                        } else if(secBuffer.BufferType == SECBUFFER_EXTRA && secBuffer.cbBuffer > 0 &&
                                  extraLength == 0) {
                            // Schannel 的 SECBUFFER_EXTRA 仅返回尾部剩余字节数。
                            extraLength = static_cast<std::size_t>(secBuffer.cbBuffer);
                        }
                    }
                    if(plainLength > 0) {
                        if(!plainData) return E_FAIL;
                        impl.PlainBuffer.assign(plainData, plainData + plainLength);
                        impl.PlainOffset = 0;
                    }
                    if(extraLength > 0) {
                        if(extraLength > cipherLength) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
                        const auto* extra = impl.CipherBuffer.data() + (cipherLength - extraLength);
                        std::vector<std::uint8_t> extraBytes(extra, extra + extraLength);
                        impl.CipherBuffer.swap(extraBytes);
                    } else {
                        impl.CipherBuffer.clear();
                    }
                    if(plainLength > 0 || !impl.CipherBuffer.empty()) continue;
                } else if(status == SEC_E_INCOMPLETE_MESSAGE) {
                    // 等待更多密文后重试
                } else if(status == SEC_I_CONTEXT_EXPIRED || status == SEC_E_CONTEXT_EXPIRED) {
                    impl.Eof = true;
                    impl.CipherBuffer.clear();
                    return S_OK;
                } else if(status == SEC_I_RENEGOTIATE) {
                    return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);
                } else if(FAILED(status)) {
                    return static_cast<HRESULT>(status);
                } else {
                    return E_FAIL;
                }
            }

            std::size_t got = 0;
            const HRESULT recvHr = impl.Socket->Receive(impl.ReadScratch.data(), impl.ReadScratch.size(), &got);
            if(FAILED(recvHr)) return recvHr;
            if(got == 0) {
                if(!impl.CipherBuffer.empty()) return HRESULT_FROM_WIN32(ERROR_HANDLE_EOF);
                return S_OK;
            }
            if(got > kMaxCipherBufferBytes - impl.CipherBuffer.size()) {
                return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);
            }
            impl.CipherBuffer.insert(impl.CipherBuffer.end(), impl.ReadScratch.begin(),
                                     impl.ReadScratch.begin() + static_cast<std::ptrdiff_t>(got));
        }
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}
} // namespace net
} // namespace G2E
