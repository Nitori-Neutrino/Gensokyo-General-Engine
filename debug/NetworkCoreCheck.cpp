// Network 核心层独立检查（不依赖 Haxe 运行时）：
// 编译时需要 /I src/gge /I src/gge/core 并链接 ws2_32.lib。
#include "network/socket/BasicNetSocket.h"
#include "network/socket/UdpSocket.h"
#include "network/socket/TcpSocket.h"
#include "network/socket/SocketRuntime.h"
#include "network/http/HttpClient.h"
#include "network/http/HttpRequest.h"
#include "network/http/HttpResponseParser.h"
#include "network/http/TlsClient.h"
#include "network/transport/ClientTransport.h"
#include "network/transport/MessageFraming.h"
#include "network/transport/ServerTransport.h"
#include "network/session/RemoteSession.h"
#include "network/udp/ReliableUdp.h"
#include "network/session/LocalSession.h"
#include "network/session/SessionAdapters.h"
#include "network/session/SessionSync.h"
#include "network/discovery/UPnP.h"

// 兼容/转发头与旧入口必须可独立包含。
#include "network/client/Client.h"
#include "network/client/HttpClient.h"
#include "network/server/Server.h"
#include "network/udp/UdpSocket.h"
#include "network/upnp/UPnP.h"

#ifndef SECURITY_WIN32
#define SECURITY_WIN32
#endif
#include <schannel.h>
#include <sspi.h>
#include <wincrypt.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <memory>
#include <string>
#include <thread>
#include <type_traits>
#include <utility>
#include <vector>

namespace {
int gPassed = 0;
int gFailed = 0;

void check(bool condition, const char* expression, int line) {
    if(condition) {
        ++gPassed;
    } else {
        ++gFailed;
        std::printf("FAIL: %s (NetworkCoreCheck.cpp:%d)\n", expression, line);
    }
}
#define CHECK(expr) check(static_cast<bool>(expr), #expr, __LINE__)

HRESULT feedAll(G2E::net::HttpResponseParser& parser, const std::string& data, std::size_t step) {
    if(data.empty() || step == 0) return E_INVALIDARG;
    const auto* bytes = reinterpret_cast<const std::uint8_t*>(data.data());
    for(std::size_t offset = 0; offset < data.size(); offset += step) {
        const std::size_t chunk = std::min(step, data.size() - offset);
        const HRESULT hr = parser.Feed(bytes + offset, chunk);
        if(FAILED(hr)) return hr;
    }
    return S_OK;
}

bool readHttpRequest(G2E::net::TcpSocket& socket, std::string& request) {
    request.clear();
    std::uint8_t buffer[2048];
    const std::size_t kMaxRequestBytes = 1u * 1024u * 1024u;
    std::size_t headerEnd = std::string::npos;
    while((headerEnd = request.find("\r\n\r\n")) == std::string::npos) {
        std::size_t got = 0;
        const HRESULT hr = socket.Receive(buffer, sizeof(buffer), &got);
        if(FAILED(hr) || got == 0) return false;
        if(got > kMaxRequestBytes - request.size()) return false;
        request.append(reinterpret_cast<const char*>(buffer), got);
    }
    headerEnd += 4;
    std::size_t contentLength = 0;
    const std::string headers = request.substr(0, headerEnd);
    std::size_t pos = 0;
    while(pos < headers.size()) {
        const std::size_t lineEnd = headers.find("\r\n", pos);
        const std::size_t end = lineEnd == std::string::npos ? headers.size() : lineEnd;
        if(end > pos + 15) {
            std::string name = headers.substr(pos, 15);
            for(char& ch : name) {
                if(ch >= 'A' && ch <= 'Z') ch = static_cast<char>(ch - 'A' + 'a');
            }
            if(name == "content-length:") {
                std::size_t valuePos = pos + 15;
                while(valuePos < end && (headers[valuePos] == ' ' || headers[valuePos] == '\t')) {
                    ++valuePos;
                }
                while(valuePos < end && headers[valuePos] >= '0' && headers[valuePos] <= '9') {
                    contentLength = contentLength * 10u +
                        static_cast<std::size_t>(headers[valuePos] - '0');
                    ++valuePos;
                }
            }
        }
        if(lineEnd == std::string::npos) break;
        pos = lineEnd + 2;
    }
    while(request.size() < headerEnd + contentLength) {
        const std::size_t needed = headerEnd + contentLength - request.size();
        std::size_t got = 0;
        const HRESULT hr = socket.Receive(buffer, static_cast<std::size_t>(
            std::min<std::size_t>(needed, sizeof(buffer))), &got);
        if(FAILED(hr) || got == 0) return false;
        request.append(reinterpret_cast<const char*>(buffer), got);
    }
    return true;
}

struct TestCertificate {
    HCRYPTPROV Provider = 0;
    HCRYPTKEY Key = 0;
    PCCERT_CONTEXT Cert = nullptr;
    std::wstring ContainerName;
    std::wstring ProviderName;
    DWORD ProviderType = PROV_RSA_AES;

    ~TestCertificate() {
        Release();
    }

    void Release() noexcept {
        if(Cert) {
            ::CertFreeCertificateContext(Cert);
            Cert = nullptr;
        }
        if(Key) {
            ::CryptDestroyKey(Key);
            Key = 0;
        }
        if(Provider) {
            ::CryptReleaseContext(Provider, 0);
            Provider = 0;
        }
        if(!ContainerName.empty()) {
            HCRYPTPROV deleteProvider = 0;
            const wchar_t* providerName = ProviderName.empty() ? nullptr : ProviderName.c_str();
            if(::CryptAcquireContextW(&deleteProvider, ContainerName.c_str(), providerName,
                                      ProviderType, CRYPT_DELETEKEYSET)) {
                ::CryptReleaseContext(deleteProvider, 0);
            }
            ContainerName.clear();
        }
    }

    bool Create(const std::wstring& commonName) {
        static std::atomic<unsigned> counter{0};
        ContainerName = L"G2E_NetCheck_" + std::to_wstring(::GetCurrentProcessId()) + L"_" +
                        std::to_wstring(++counter);
        ProviderName = L"Microsoft Enhanced RSA and AES Cryptographic Provider";
        ProviderType = PROV_RSA_AES;
        if(!::CryptAcquireContextW(&Provider, ContainerName.c_str(), ProviderName.c_str(),
                                   ProviderType, CRYPT_NEWKEYSET)) {
            ProviderName.clear();
            ProviderType = PROV_RSA_FULL;
            if(!::CryptAcquireContextW(&Provider, ContainerName.c_str(), nullptr,
                                       ProviderType, CRYPT_NEWKEYSET)) {
                return false;
            }
        }
        DWORD keyFlags = CRYPT_EXPORTABLE | (2048u << 16);
        if(!::CryptGenKey(Provider, AT_SIGNATURE, keyFlags, &Key)) {
            keyFlags = CRYPT_EXPORTABLE | (1024u << 16);
            if(!::CryptGenKey(Provider, AT_SIGNATURE, keyFlags, &Key)) return false;
        }

        const std::wstring subjectText = L"CN=" + commonName;
        DWORD subjectSize = 0;
        if(!::CertStrToNameW(X509_ASN_ENCODING, subjectText.c_str(), CERT_X500_NAME_STR,
                             nullptr, nullptr, &subjectSize, nullptr) ||
           subjectSize == 0) {
            return false;
        }
        std::vector<BYTE> subjectBuffer(subjectSize);
        if(!::CertStrToNameW(X509_ASN_ENCODING, subjectText.c_str(), CERT_X500_NAME_STR,
                             nullptr, subjectBuffer.data(), &subjectSize, nullptr)) {
            return false;
        }
        CERT_NAME_BLOB subjectBlob{};
        subjectBlob.cbData = subjectSize;
        subjectBlob.pbData = subjectBuffer.data();

        CRYPT_KEY_PROV_INFO keyInfo{};
        keyInfo.pwszContainerName = ContainerName.data();
        keyInfo.pwszProvName = ProviderName.empty() ? nullptr : ProviderName.data();
        keyInfo.dwProvType = ProviderType;
        keyInfo.dwKeySpec = AT_SIGNATURE;

        SYSTEMTIME startTime{};
        SYSTEMTIME endTime{};
        ::GetSystemTime(&startTime);
        endTime = startTime;
        endTime.wYear = static_cast<WORD>(endTime.wYear + 1);

        // 附带 SAN DNS 扩展，覆盖真实证书常见的 SAN 主机名校验路径。
        std::wstring sanName = commonName;
        CERT_ALT_NAME_ENTRY sanEntry{};
        sanEntry.dwAltNameChoice = CERT_ALT_NAME_DNS_NAME;
        sanEntry.pwszDNSName = sanName.data();
        CERT_ALT_NAME_INFO sanInfo{};
        sanInfo.cAltEntry = 1;
        sanInfo.rgAltEntry = &sanEntry;
        DWORD encodedSanSize = 0;
        ::CryptEncodeObjectEx(X509_ASN_ENCODING | PKCS_7_ASN_ENCODING,
                              szOID_SUBJECT_ALT_NAME2, &sanInfo, 0, nullptr, nullptr,
                              &encodedSanSize);
        std::vector<BYTE> encodedSan;
        CERT_EXTENSION sanExtension{};
        if(encodedSanSize > 0) {
            encodedSan.resize(encodedSanSize);
            if(!::CryptEncodeObjectEx(X509_ASN_ENCODING | PKCS_7_ASN_ENCODING,
                                      szOID_SUBJECT_ALT_NAME2, &sanInfo, 0, nullptr,
                                      encodedSan.data(), &encodedSanSize)) {
                encodedSan.clear();
            }
        }
        if(!encodedSan.empty()) {
            sanExtension.pszObjId = const_cast<LPSTR>(szOID_SUBJECT_ALT_NAME2);
            sanExtension.fCritical = FALSE;
            sanExtension.Value.cbData = static_cast<DWORD>(encodedSan.size());
            sanExtension.Value.pbData = encodedSan.data();
        }
        CERT_EXTENSIONS extensions{};
        extensions.cExtension = encodedSan.empty() ? 0 : 1;
        extensions.rgExtension = encodedSan.empty() ? nullptr : &sanExtension;

        CRYPT_ALGORITHM_IDENTIFIER signatureAlgorithm{};
        signatureAlgorithm.pszObjId = const_cast<LPSTR>("1.2.840.113549.1.1.11");
        Cert = ::CertCreateSelfSignCertificate(
            Provider, &subjectBlob, 0, &keyInfo, &signatureAlgorithm, &startTime, &endTime,
            extensions.cExtension > 0 ? &extensions : nullptr);
        if(!Cert) {
            Cert = ::CertCreateSelfSignCertificate(Provider, &subjectBlob, 0, &keyInfo,
                                                   nullptr, &startTime, &endTime, nullptr);
        }
        return Cert != nullptr;
    }
};

bool runServerTlsHandshake(G2E::net::TcpSocket& socket, PCCERT_CONTEXT cert) {
    if(!cert) return false;
    SCHANNEL_CRED credential{};
    credential.dwVersion = SCHANNEL_CRED_VERSION;
    credential.dwFlags = SCH_USE_STRONG_CRYPTO;
    credential.grbitEnabledProtocols = 0;
    PCCERT_CONTEXT certificates[1] = {cert};
    credential.cCreds = 1;
    credential.paCred = certificates;

    CredHandle serverCredential{};
    TimeStamp expiry{};
    SECURITY_STATUS status = ::AcquireCredentialsHandleW(
        nullptr, const_cast<SEC_WCHAR*>(UNISP_NAME_W), SECPKG_CRED_INBOUND,
        nullptr, &credential, nullptr, nullptr, &serverCredential, &expiry);
    if(FAILED(status)) return false;

    CtxtHandle context{};
    bool hasContext = false;
    bool handshakeOk = false;
    try {
        std::vector<std::uint8_t> inputBuffer;
        std::vector<std::uint8_t> readScratch(16u * 1024u);
        std::vector<std::uint8_t> outputToken(64u * 1024u);
        bool needRead = true;
        for(;;) {
            if(needRead) {
                std::size_t got = 0;
                const HRESULT recvHr =
                    socket.Receive(readScratch.data(), readScratch.size(), &got);
                if(FAILED(recvHr) || got == 0) break;
                inputBuffer.insert(inputBuffer.end(), readScratch.begin(),
                                   readScratch.begin() + static_cast<std::ptrdiff_t>(got));
                needRead = false;
            }

            SecBuffer outputSec{};
            outputSec.BufferType = SECBUFFER_TOKEN;
            outputSec.pvBuffer = outputToken.data();
            outputSec.cbBuffer = static_cast<unsigned long>(outputToken.size());
            SecBufferDesc outputDesc{SECBUFFER_VERSION, 1, &outputSec};

            const std::size_t inputLength = inputBuffer.size();
            SecBuffer inputSecs[2]{};
            inputSecs[0].BufferType = SECBUFFER_TOKEN;
            inputSecs[0].pvBuffer = inputBuffer.data();
            inputSecs[0].cbBuffer = static_cast<unsigned long>(inputBuffer.size());
            inputSecs[1].BufferType = SECBUFFER_EMPTY;
            SecBufferDesc inputDesc{SECBUFFER_VERSION, 2, inputSecs};
            ULONG outputFlags = 0;
            status = ::AcceptSecurityContext(
                &serverCredential, hasContext ? &context : nullptr, &inputDesc,
                ASC_REQ_SEQUENCE_DETECT | ASC_REQ_REPLAY_DETECT | ASC_REQ_CONFIDENTIALITY |
                    ASC_REQ_STREAM,
                SECURITY_NATIVE_DREP, &context, &outputDesc, &outputFlags, &expiry);
            if(context.dwLower != 0 || context.dwUpper != 0) hasContext = true;

            if(outputSec.cbBuffer > 0 && outputSec.pvBuffer != nullptr) {
                const HRESULT sendHr = socket.SendAll(
                    static_cast<const std::uint8_t*>(outputSec.pvBuffer),
                    static_cast<std::size_t>(outputSec.cbBuffer));
                if(FAILED(sendHr)) break;
            }

            std::size_t extraCount = 0;
            for(const SecBuffer& buffer : inputSecs) {
                if(buffer.BufferType == SECBUFFER_EXTRA && buffer.cbBuffer > 0) {
                    extraCount = static_cast<std::size_t>(buffer.cbBuffer);
                    break;
                }
            }
            const bool hasExtra = extraCount > 0;
            std::vector<std::uint8_t> extraBytes;
            if(hasExtra) {
                if(extraCount > inputLength) break;
                extraBytes.assign(inputBuffer.end() - static_cast<std::ptrdiff_t>(extraCount),
                                  inputBuffer.end());
            }

            if(status == SEC_E_OK) {
                handshakeOk = true;
                break;
            }
            if(status == SEC_I_CONTINUE_NEEDED) {
                if(hasExtra) {
                    inputBuffer = std::move(extraBytes);
                    needRead = false;
                } else {
                    inputBuffer.clear();
                    needRead = true;
                }
            } else if(status == SEC_E_INCOMPLETE_MESSAGE) {
                // 保留当前不完整消息，继续读入后续字节。
                needRead = true;
            } else {
                break;
            }
        }
    } catch(...) {
        handshakeOk = false;
    }

    if(hasContext) ::DeleteSecurityContext(&context);
    ::FreeCredentialsHandle(&serverCredential);
    return handshakeOk;
}

bool runTlsServerConnection(G2E::net::TcpSocket& listener, PCCERT_CONTEXT cert,
                            bool& handshakeOk) {
    G2E::net::TcpSocket conn;
    if(FAILED(listener.Accept(conn))) return false;
    (void)conn.SetReceiveTimeout(3000);
    handshakeOk = runServerTlsHandshake(conn, cert);
    std::uint8_t buffer[32]{};
    std::size_t got = 0;
    (void)conn.Receive(buffer, sizeof(buffer), &got);
    conn.Close();
    return true;
}

class FakeUPnPBackend final : public G2E::net::IUPnPBackend {
public:
    int StartCalls = 0;
    int StopCalls = 0;
    int AddCalls = 0;
    int RemoveCalls = 0;
    int BeginDiscoveryCalls = 0;
    int PollDiscoveryCalls = 0;
    int CancelDiscoveryCalls = 0;
    int SyncDiscoverCalls = 0;
    int SetSelectedCalls = 0;
    int ClearSelectedCalls = 0;
    bool Available = false;
    bool FailRemove = false;
    HRESULT StartResult = S_OK;
    HRESULT AddResult = S_OK;
    HRESULT PollResult = S_OK;
    bool AsyncDiscoveryAvailable = false;
    bool SyncDiscoveryAvailable = false;
    bool DiscoveryCompleted = true;
    std::uint32_t LastLeaseSeconds = 0;
    std::string LastSelectedUdn;
    std::vector<std::pair<std::string, std::uint16_t>> RemovedMappings;
    std::vector<G2E::net::UPnPDeviceInfo> DiscoveryQueue;
    std::vector<G2E::net::UPnPDeviceInfo> SyncDevices;

    HRESULT Start(const G2E::net::UPnPConfig&) override {
        ++StartCalls;
        Available = SUCCEEDED(StartResult);
        return StartResult;
    }
    void Stop() noexcept override {
        ++StopCalls;
        Available = false;
    }
    bool IsAvailable() const noexcept override {return Available;}
    HRESULT AddPortMapping(const std::string&, std::uint16_t, std::uint16_t, const std::string&) override {
        ++AddCalls;
        return AddResult;
    }
    HRESULT AddPortMappingWithLease(const std::string& protocol, std::uint16_t externalPort,
                                    std::uint16_t internalPort, const std::string& description,
                                    std::uint32_t leaseDurationSeconds) override {
        LastLeaseSeconds = leaseDurationSeconds;
        return AddPortMapping(protocol, externalPort, internalPort, description);
    }
    HRESULT RemovePortMapping(const std::string& protocol, std::uint16_t externalPort) override {
        ++RemoveCalls;
        RemovedMappings.emplace_back(protocol, externalPort);
        return FailRemove ? E_FAIL : S_OK;
    }
    HRESULT BeginDeviceDiscovery(const G2E::net::UPnPConfig&) override {
        ++BeginDiscoveryCalls;
        return AsyncDiscoveryAvailable ? S_OK : E_NOTIMPL;
    }
    HRESULT PollDeviceDiscovery(std::vector<G2E::net::UPnPDeviceInfo>& devices, bool& completed) override {
        ++PollDiscoveryCalls;
        if(!AsyncDiscoveryAvailable) return E_NOTIMPL;
        if(FAILED(PollResult)) return PollResult;
        devices = std::move(DiscoveryQueue);
        DiscoveryQueue.clear();
        completed = DiscoveryCompleted;
        return S_OK;
    }
    void CancelDeviceDiscovery() noexcept override {
        ++CancelDiscoveryCalls;
        DiscoveryCompleted = true;
    }
    HRESULT DiscoverDevices(std::vector<G2E::net::UPnPDeviceInfo>& devices) override {
        ++SyncDiscoverCalls;
        if(!SyncDiscoveryAvailable) return E_NOTIMPL;
        devices = SyncDevices;
        return S_OK;
    }
    HRESULT SetSelectedDevice(const G2E::net::UPnPDeviceInfo& device) override {
        ++SetSelectedCalls;
        LastSelectedUdn = device.udn;
        return S_OK;
    }
    void ClearSelectedDevice() noexcept override {
        ++ClearSelectedCalls;
        LastSelectedUdn.clear();
    }
};

const char* const kFakeWanIpService = "urn:schemas-upnp-org:service:WANIPConnection:1";
const char* const kFakeWanPppService = "urn:schemas-upnp-org:service:WANPPPConnection:1";

G2E::net::UPnPDeviceInfo makeFakeGateway(const std::string& udn,
                                         const std::string& serviceType,
                                         std::uint32_t responseTimeMs,
                                         std::uint32_t maxAgeSeconds = 0) {
    G2E::net::UPnPDeviceInfo device;
    device.udn = udn;
    device.friendlyName = "Router " + udn;
    device.modelName = "Model X";
    device.manufacturer = "Test Maker";
    device.location = "http://192.168.1.1:4900/desc.xml";
    device.controlUrl = "http://192.168.1.1:4900/control";
    device.serviceType = serviceType;
    device.isGateway = true;
    device.responseTimeMs = responseTimeMs;
    device.maxAgeSeconds = maxAgeSeconds;
    return device;
}

G2E::net::UPnPConfig makeFakeUPnPConfig() {
    G2E::net::UPnPConfig config;
    config.enabled = true;
    config.description = "default";
    config.leaseDurationSeconds = 10;
    return config;
}

void testInterfaces() {
    using namespace G2E::net;
    static_assert(std::is_abstract_v<INetTransport>);
    static_assert(std::is_base_of_v<INetTransport, UdpSocket>);
    static_assert(std::is_base_of_v<INetTransport, TcpSocket>);
    static_assert(!std::is_base_of_v<TcpSocket, UdpSocket>);
    static_assert(!std::is_base_of_v<INetTransport, HttpClient>);
    static_assert(std::is_nothrow_default_constructible_v<TcpSocket>);
    static_assert(std::is_nothrow_default_constructible_v<UdpSocket>);
    static_assert(std::is_nothrow_move_constructible_v<TcpSocket>);
    static_assert(std::is_nothrow_move_constructible_v<UdpSocket>);
    static_assert(std::is_nothrow_move_assignable_v<TcpSocket>);
    static_assert(std::is_nothrow_move_assignable_v<UdpSocket>);
    static_assert(std::is_same_v<Client, RemoteSession>);
    static_assert(std::is_same_v<Server, ServerTransport>);
    static_assert(!std::is_convertible_v<TcpSocket*, UdpSocket*>);
    CHECK(true);
}

void testWinsockRuntimeLifecycle() {
    using namespace G2E::net;

    // 兼容入口持有的进程级引用可通过 shutdownWinsock 释放，并允许之后重新初始化。
    CHECK(detail::ensureWinsock());
    const auto held = detail::getWinsockRuntimeStats();
    CHECK(held.initialized);
    CHECK(held.compatibilityReferenceHeld);
    CHECK(held.activeSessions >= 1);
    detail::shutdownWinsock();
    const auto released = detail::getWinsockRuntimeStats();
    CHECK(!released.initialized);
    CHECK(!released.compatibilityReferenceHeld);
    CHECK(released.activeSessions == 0);
    CHECK(released.startupCount >= 1 && released.cleanupCount >= 1);

    // Socket 句柄持有 Winsock 引用：最后一个 Socket 关闭时配对 WSACleanup。
    const auto before = detail::getWinsockRuntimeStats();
    {
        TcpSocket tcp;
        CHECK(SUCCEEDED(tcp.Open()));
        const auto during = detail::getWinsockRuntimeStats();
        CHECK(during.initialized);
        CHECK(during.activeSessions == before.activeSessions + 1);
    }
    const auto afterTcp = detail::getWinsockRuntimeStats();
    CHECK(!afterTcp.initialized);
    CHECK(afterTcp.activeSessions == before.activeSessions);
    CHECK(afterTcp.startupCount == before.startupCount + 1);
    CHECK(afterTcp.cleanupCount == before.cleanupCount + 1);

    {
        UdpSocket udp;
        CHECK(SUCCEEDED(udp.Open()));
        CHECK(detail::getWinsockRuntimeStats().activeSessions == before.activeSessions + 1);
    }
    const auto afterUdp = detail::getWinsockRuntimeStats();
    CHECK(afterUdp.activeSessions == before.activeSessions);
    CHECK(afterUdp.startupCount == before.startupCount + 2);
    CHECK(afterUdp.cleanupCount == before.cleanupCount + 2);
}

void testHttpParsing() {
    using namespace G2E::net;

    HttpUrl url;
    CHECK(parseHttpUrl("http://127.0.0.1:8080/path?x=1", url));
    CHECK(url.scheme == "http");
    CHECK(url.host == "127.0.0.1");
    CHECK(url.port == 8080);
    CHECK(url.path == "/path?x=1");
    CHECK(!url.secure());

    CHECK(parseHttpUrl("https://example.com", url));
    CHECK(url.scheme == "https");
    CHECK(url.host == "example.com");
    CHECK(url.port == 443);
    CHECK(url.path == "/");
    CHECK(url.secure());
    CHECK(url.effectivePort() == 443);

    CHECK(!parseHttpUrl("ftp://example.com", url));
    CHECK(!parseHttpUrl("http://", url));
    CHECK(!parseHttpUrl("http://localhost:99999/", url));

    // IPv6 字面量 URL：host 去掉方括号保存，Host 头必须重新加方括号。
    HttpUrl ipv6Url;
    CHECK(parseHttpUrl("https://[::1]:8443/path?x=1", ipv6Url));
    CHECK(ipv6Url.host == "::1");
    CHECK(ipv6Url.port == 8443);
    CHECK(ipv6Url.path == "/path?x=1");
    CHECK(ipv6Url.secure());
    CHECK(!parseHttpUrl("http://::1/", ipv6Url));
    CHECK(!parseHttpUrl("http://[]/", ipv6Url));
    HttpRequest ipv6Request;
    ipv6Request.url = "http://[::1]:8080/ipv6";
    CHECK(parseHttpUrl(ipv6Request.url, ipv6Url));
    const std::string ipv6Built = buildHttpRequest(ipv6Request, ipv6Url);
    CHECK(ipv6Built.find("Host: [::1]:8080\r\n") != std::string::npos);

    // Fragment 绝不能进入 HTTP Request Target。
    HttpUrl fragmentUrl;
    CHECK(parseHttpUrl("http://example.com/path#section", fragmentUrl));
    CHECK(fragmentUrl.path == "/path");
    HttpRequest fragmentRequest;
    fragmentRequest.url = "http://example.com/path#section";
    HttpUrl fragmentRequestUrl;
    CHECK(parseHttpUrl(fragmentRequest.url, fragmentRequestUrl));
    const std::string fragmentBuilt = buildHttpRequest(fragmentRequest, fragmentRequestUrl);
    CHECK(fragmentBuilt.rfind("GET /path HTTP/1.1\r\n", 0) == 0);
    CHECK(fragmentBuilt.find("#section") == std::string::npos);

    HttpRequest request;
    request.method = HttpMethod::Post;
    request.url = "http://localhost:8080/submit";
    request.body = "abc";
    request.headers.push_back(HttpHeader{"Content-Type", "text/plain"});
    HttpUrl requestUrl;
    CHECK(parseHttpUrl(request.url, requestUrl));
    const std::string built = buildHttpRequest(request, requestUrl);
    CHECK(built.rfind("POST /submit HTTP/1.1\r\n", 0) == 0);
    CHECK(built.find("Host: localhost:8080\r\n") != std::string::npos);
    CHECK(built.find("Connection: close\r\n") != std::string::npos);
    CHECK(built.find("Content-Length: 3\r\n") != std::string::npos);
    CHECK(built.find("\r\n\r\nabc") != std::string::npos);

    HttpResponse response;
    CHECK(parseHttpResponse("HTTP/1.1 200 OK\r\nContent-Length: 5\r\nX-Test: yes\r\n\r\nhello", response));
    CHECK(response.statusCode == 200);
    CHECK(response.reason == "OK");
    CHECK(response.body == "hello");
    const std::string* header = findHttpHeader(response.headers, "x-test");
    CHECK(header != nullptr && *header == "yes");
    CHECK(!parseHttpResponse("not-http", response));
    CHECK(!parseHttpResponseHead("HTTP/1.1 nope Bad", response));

    // parseHttpResponse 与增量解析器保持一致，支持 chunked。
    HttpResponse chunkedLegacy;
    CHECK(parseHttpResponse(
        "HTTP/1.1 200 OK\r\nTransfer-Encoding: chunked\r\n\r\n4\r\ntest\r\n0\r\n\r\n",
        chunkedLegacy));
    CHECK(chunkedLegacy.body == "test");
}

void testHttpRequestSecurity() {
    using namespace G2E::net;

    // URL 规范化：scheme/host 小写、fragment 丢弃、origin-form 与 . / .. 路径段消解。
    HttpUrl url;
    CHECK(parseHttpUrl("HTTP://Example.COM:80/a/b/../c/./d?x=1#frag", url));
    CHECK(url.scheme == "http");
    CHECK(url.host == "example.com");
    CHECK(url.port == 80);
    CHECK(url.path == "/a/c/d?x=1");

    CHECK(parseHttpUrl("http://example.com?x=1#fragment", url));
    CHECK(url.path == "/?x=1");
    CHECK(parseHttpUrl("http://example.com/path?x=1#section?y=2", url));
    CHECK(url.path == "/path?x=1");
    CHECK(parseHttpUrl("http://example.com/a/..", url));
    CHECK(url.path == "/");
    CHECK(parseHttpUrl("http://example.com#fragment", url));
    CHECK(url.path == "/");
    CHECK(!parseHttpUrl("http://example.com/bad path", url));
    CHECK(!parseHttpUrl("http://example.com/a\r\nX-Evil: 1", url));
    CHECK(!parseHttpUrl("http://user@example.com/", url));
    CHECK(!parseHttpUrl("http://example.com:abc/", url));
    CHECK(!parseHttpUrl("http://example.com:+80/", url));
    CHECK(!parseHttpUrl("http://exa mple.com/", url));

    HttpRequest request;
    request.url = "http://example.com/";
    HttpUrl requestUrl;
    CHECK(parseHttpUrl(request.url, requestUrl));
    std::string raw;

    // 合法 Header 名称/token 与带 HTAB 的值应通过；空 body 不自动添加 Content-Length。
    request.headers.push_back(HttpHeader{"X-Token_1.0", "value\twith-tab"});
    CHECK(SUCCEEDED(buildHttpRequest(request, requestUrl, raw)));
    CHECK(raw.find("X-Token_1.0: value\twith-tab\r\n") != std::string::npos);
    CHECK(raw.find("Content-Length:") == std::string::npos);

    // Header Name 禁止 CR/LF、空白、冒号与非法控制字符。
    const char* badNames[] = {"", "Bad Name", "Bad:Name", "X-Test\r\n", "X-\tTest"};
    for(const char* name : badNames) {
        HttpRequest bad;
        bad.url = "http://example.com/";
        bad.headers.push_back(HttpHeader{name, "v"});
        std::string out = "sentinel";
        CHECK(buildHttpRequest(bad, requestUrl, out) == E_INVALIDARG);
        CHECK(out == "sentinel");
        CHECK(buildHttpRequest(bad, requestUrl).empty());
    }

    // Header Value 禁止 CR/LF 与非法控制字符，防止请求头注入。
    const std::string badValues[] = {
        std::string("a\r\nX-Evil: 1"),
        std::string("a\nb"),
        std::string("a\rb"),
        std::string("a\0b", 3),
        std::string("a\x01" "b", 3),
        std::string("a\x7f" "b", 3)
    };
    for(const std::string& value : badValues) {
        HttpRequest bad;
        bad.url = "http://example.com/";
        bad.headers.push_back(HttpHeader{"X-Test", value});
        std::string out = "sentinel";
        CHECK(buildHttpRequest(bad, requestUrl, out) == E_INVALIDARG);
        CHECK(out == "sentinel");
        CHECK(buildHttpRequest(bad, requestUrl).empty());
    }

    // Content-Length 与实际 body 一致时允许，且仅出现一次。
    {
        HttpRequest req;
        req.url = "http://example.com/";
        req.body = "abc";
        req.headers.push_back(HttpHeader{"Content-Length", "3"});
        std::string built;
        CHECK(SUCCEEDED(buildHttpRequest(req, requestUrl, built)));
        const std::size_t first = built.find("Content-Length: 3\r\n");
        CHECK(first != std::string::npos);
        CHECK(built.find("Content-Length:", first + 1) == std::string::npos);
    }
    {
        HttpRequest req;
        req.url = "http://example.com/";
        req.headers.push_back(HttpHeader{"Content-Length", " 0 "});
        std::string built;
        CHECK(SUCCEEDED(buildHttpRequest(req, requestUrl, built)));
    }

    // 重复 Content-Length（即使值相同）必须拒绝。
    {
        HttpRequest req;
        req.url = "http://example.com/";
        req.body = "abc";
        req.headers.push_back(HttpHeader{"Content-Length", "3"});
        req.headers.push_back(HttpHeader{"content-length", "3"});
        std::string out;
        CHECK(buildHttpRequest(req, requestUrl, out) == E_INVALIDARG);
    }

    // Content-Length 与 body 长度不符、格式非法或溢出必须拒绝。
    {
        HttpRequest req;
        req.url = "http://example.com/";
        req.body = "abc";
        req.headers.push_back(HttpHeader{"Content-Length", "2"});
        std::string out;
        CHECK(buildHttpRequest(req, requestUrl, out) == E_INVALIDARG);
    }
    {
        HttpRequest req;
        req.url = "http://example.com/";
        req.headers.push_back(HttpHeader{"Content-Length", "1"});
        std::string out;
        CHECK(buildHttpRequest(req, requestUrl, out) == E_INVALIDARG);
    }
    const std::string badLengths[] = {
        "3, 3", "+3", "-1", "abc", std::string(100, '9')
    };
    for(const std::string& length : badLengths) {
        HttpRequest req;
        req.url = "http://example.com/";
        req.body = "abc";
        req.headers.push_back(HttpHeader{"Content-Length", length});
        std::string out;
        CHECK(buildHttpRequest(req, requestUrl, out) == E_INVALIDARG);
    }

    // 手动构造的 HttpUrl 同样在构建时规范化请求目标并校验 Host。
    {
        HttpUrl manual;
        manual.scheme = "http";
        manual.host = "example.com";
        manual.port = 8080;
        manual.path = "/a/../b#fragment";
        HttpRequest req;
        std::string built;
        CHECK(SUCCEEDED(buildHttpRequest(req, manual, built)));
        CHECK(built.rfind("GET /b HTTP/1.1\r\n", 0) == 0);
        CHECK(built.find("Host: example.com:8080\r\n") != std::string::npos);

        manual.path = "relative";
        CHECK(SUCCEEDED(buildHttpRequest(req, manual, built)));
        CHECK(built.rfind("GET /relative HTTP/1.1\r\n", 0) == 0);

        manual.path = "/bad\r\nInjected: 1";
        std::string out;
        CHECK(buildHttpRequest(req, manual, out) == E_INVALIDARG);
        manual.path = "/bad path";
        CHECK(buildHttpRequest(req, manual, out) == E_INVALIDARG);

        manual.path = "/";
        manual.host = "bad\r\nHost";
        CHECK(buildHttpRequest(req, manual, out) == E_INVALIDARG);
        manual.host = "example.com";
        manual.scheme = "ftp";
        CHECK(buildHttpRequest(req, manual, out) == E_INVALIDARG);
    }

    // HttpClient 在发起连接前完成校验，非法 Header/URL 直接返回 E_INVALIDARG。
    {
        HttpClient client(1000);
        HttpRequest invalid;
        invalid.url = "http://127.0.0.1:1/";
        invalid.headers.push_back(HttpHeader{"X-Bad", "a\r\nInjected: 1"});
        HttpResponse response;
        CHECK(client.Execute(invalid, response) == E_INVALIDARG);
        CHECK(client.Post("http://127.0.0.1:1/", "body", "text/plain\r\nX: y", response) == E_INVALIDARG);
        CHECK(client.Get("http://127.0.0.1:1/\r\nX: y", response) == E_INVALIDARG);
    }
}

void testHttpResponseParser() {
    using namespace G2E::net;

    // Content-Length：逐字节喂入也能正确解析。
    {
        HttpResponse response;
        HttpResponseParser parser(HttpMethod::Get, 1024);
        const std::string raw =
            "HTTP/1.1 200 OK\r\n"
            "Content-Length: 5\r\n"
            "X-Test: yes\r\n"
            "\r\n"
            "hello";
        CHECK(SUCCEEDED(feedAll(parser, raw, 1)));
        CHECK(parser.IsComplete());
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.statusCode == 200);
        CHECK(response.reason == "OK");
        CHECK(response.body == "hello");
        const std::string* header = findHttpHeader(response.headers, "x-test");
        CHECK(header != nullptr && *header == "yes");
    }

    // Transfer-Encoding: chunked（含扩展、多分块与 trailer）。
    {
        HttpResponse response;
        HttpResponseParser parser(HttpMethod::Get, 1024);
        const std::string raw =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "5;ext=1\r\n"
            "hello\r\n"
            "6\r\n"
            " world\r\n"
            "0\r\n"
            "X-Trailer: ignored\r\n"
            "\r\n";
        CHECK(SUCCEEDED(feedAll(parser, raw, 1)));
        CHECK(parser.IsComplete());
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.body == "hello world");
    }

    // 1xx 临时响应被跳过，最终返回 200 响应。
    {
        HttpResponse response;
        HttpResponseParser parser;
        const std::string raw =
            "HTTP/1.1 100 Continue\r\n\r\n"
            "HTTP/1.1 103 Early Hints\r\nLink: </a.css>; rel=preload\r\n\r\n"
            "HTTP/1.1 200 OK\r\n"
            "Content-Length: 2\r\n"
            "\r\n"
            "ok";
        CHECK(SUCCEEDED(feedAll(parser, raw, 3)));
        CHECK(parser.IsComplete());
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.statusCode == 200);
        CHECK(response.body == "ok");
    }

    // Transfer-Encoding 与 Content-Length 冲突时以 Transfer-Encoding 为准。
    {
        HttpResponse response;
        HttpResponseParser parser;
        const std::string raw =
            "HTTP/1.1 200 OK\r\n"
            "Content-Length: 999\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "3\r\nabc\r\n0\r\n\r\n";
        CHECK(SUCCEEDED(feedAll(parser, raw, 2)));
        CHECK(parser.IsComplete());
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.body == "abc");
    }

    // 重复（即使值相同或逗号列表）或冲突的 Content-Length 都必须拒绝。
    {
        HttpResponseParser duplicate;
        const std::string raw =
            "HTTP/1.1 200 OK\r\n"
            "Content-Length: 2\r\n"
            "Content-Length: 2\r\n"
            "\r\n"
            "hi";
        CHECK(FAILED(feedAll(duplicate, raw, 1)));
        CHECK(!duplicate.IsComplete());

        HttpResponseParser commaDuplicate;
        const std::string commaRaw =
            "HTTP/1.1 200 OK\r\n"
            "Content-Length: 2, 2\r\n"
            "\r\n"
            "hi";
        CHECK(FAILED(feedAll(commaDuplicate, commaRaw, 1)));
        CHECK(!commaDuplicate.IsComplete());

        HttpResponseParser conflicting;
        const std::string badRaw =
            "HTTP/1.1 200 OK\r\n"
            "Content-Length: 2\r\n"
            "Content-Length: 3\r\n"
            "\r\n"
            "hi";
        CHECK(FAILED(feedAll(conflicting, badRaw, 1)));
        CHECK(!conflicting.IsComplete());
    }

    // 204 / HEAD 无响应体；HEAD 的 Content-Length 不应导致等待 body。
    {
        HttpResponseParser parser;
        const std::string raw = "HTTP/1.1 204 No Content\r\nContent-Length: 5\r\n\r\n";
        CHECK(SUCCEEDED(feedAll(parser, raw, 1)));
        CHECK(parser.IsComplete());
        HttpResponse response;
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.statusCode == 204);
        CHECK(response.body.empty());

        HttpResponseParser headParser(HttpMethod::Head);
        const std::string headRaw = "HTTP/1.1 200 OK\r\nContent-Length: 100\r\n\r\n";
        CHECK(SUCCEEDED(feedAll(headParser, headRaw, 1)));
        CHECK(headParser.IsComplete());
        HttpResponse headResponse;
        CHECK(SUCCEEDED(headParser.GetResponse(headResponse)));
        CHECK(headResponse.body.empty());
    }

    // 无 Content-Length 且非 chunked：body 以连接关闭（Finish）为边界。
    {
        HttpResponseParser parser;
        const std::string raw = "HTTP/1.1 200 OK\r\nConnection: close\r\n\r\nbody until close";
        CHECK(SUCCEEDED(feedAll(parser, raw, 2)));
        CHECK(!parser.IsComplete());
        CHECK(SUCCEEDED(parser.Finish()));
        CHECK(parser.IsComplete());
        HttpResponse response;
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.body == "body until close");
    }

    // 截断的 Content-Length / chunked 响应在 EOF 时报错。
    {
        HttpResponseParser parser;
        const std::string raw = "HTTP/1.1 200 OK\r\nContent-Length: 5\r\n\r\nhel";
        CHECK(SUCCEEDED(feedAll(parser, raw, 1)));
        CHECK(!parser.IsComplete());
        CHECK(FAILED(parser.Finish()));
        CHECK(!parser.IsComplete());
    }
    {
        HttpResponseParser parser;
        const std::string raw =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "5\r\nhel";
        CHECK(SUCCEEDED(feedAll(parser, raw, 1)));
        CHECK(!parser.IsComplete());
        CHECK(FAILED(parser.Finish()));
    }

    // 非法 chunk 大小、超出 maxBody 以及不支持的传输编码应报错。
    {
        HttpResponseParser parser;
        const std::string raw =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "Z\r\nbad\r\n0\r\n\r\n";
        CHECK(FAILED(parser.Feed(reinterpret_cast<const std::uint8_t*>(raw.data()), raw.size())));
    }
    {
        HttpResponseParser parser(HttpMethod::Get, 4);
        const std::string raw = "HTTP/1.1 200 OK\r\nContent-Length: 5\r\n\r\nhello";
        CHECK(FAILED(feedAll(parser, raw, 1)));
    }
    {
        HttpResponseParser parser;
        const std::string raw = "HTTP/1.1 200 OK\r\nTransfer-Encoding: gzip\r\n\r\nbody";
        CHECK(FAILED(feedAll(parser, raw, 1)));
    }

    // Status Line 协议版本、三字状态码与 Header 名称/值严格校验。
    {
        HttpResponse response;
        CHECK(parseHttpResponse("HTTP/1.0 200 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(response.statusCode == 200);
        CHECK(!parseHttpResponse("HTTP/2.0 200 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponse("HTTP/9.9 200 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponse("HTTP/1.2 200 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponse("HTTP/1.1 2000 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponse("HTTP/1.1 20 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponse("HTTP/1.1 200OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponse("http/1.1 200 OK\r\nContent-Length: 0\r\n\r\n", response));
        CHECK(!parseHttpResponseHead("HTTP/1.1 200 OK\r\nBad Header: x", response));
        CHECK(!parseHttpResponseHead("HTTP/1.1 200 OK\r\nNoColon", response));
        CHECK(!parseHttpResponseHead("HTTP/1.1 200 OK\r\n: value", response));
        CHECK(!parseHttpResponseHead("HTTP/1.1 200 OK\r\nX-Test: bad\x01" "value", response));
        CHECK(!parseHttpResponseHead("HTTP/1.1 200 OK\r\n Folded: x", response));
        CHECK(parseHttpResponseHead("HTTP/1.1 200 OK\r\nX-Test: valid", response));
        CHECK(response.statusCode == 200);
    }

    // Body 必须严格符合声明长度：截断、超长、零长后仍有数据均报错。
    {
        HttpResponse response;
        CHECK(!parseHttpResponse("HTTP/1.1 200 OK\r\nContent-Length: 2\r\n\r\nh", response));
        CHECK(!parseHttpResponse("HTTP/1.1 200 OK\r\nContent-Length: 2\r\n\r\nhello", response));
        CHECK(!parseHttpResponse("HTTP/1.1 200 OK\r\nContent-Length: 0\r\n\r\nx", response));
        CHECK(!parseHttpResponse("HTTP/1.1 204 No Content\r\n\r\nx", response));
        CHECK(!parseHttpResponse("HTTP/1.1 200 OK\r\nContent-Length: 2\r\n", response));
        CHECK(!parseHttpResponse("", response));

        HttpResponseParser chunkedExtra;
        const std::string chunkedRaw =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "2\r\nhi\r\n0\r\n\r\nx";
        CHECK(FAILED(feedAll(chunkedExtra, chunkedRaw, 1)));
        CHECK(!chunkedExtra.IsComplete());

        HttpResponseParser completeThenExtra;
        const std::string ok =
            "HTTP/1.1 200 OK\r\nContent-Length: 2\r\n\r\nhi";
        CHECK(SUCCEEDED(feedAll(completeThenExtra, ok, 1)));
        CHECK(completeThenExtra.IsComplete());
        const std::uint8_t extra = static_cast<std::uint8_t>('x');
        CHECK(FAILED(completeThenExtra.Feed(&extra, 1)));
        CHECK(!completeThenExtra.IsComplete());

        HttpResponseParser badTrailer;
        const std::string trailerRaw =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "0\r\n"
            "Bad Trailer\r\n"
            "\r\n";
        CHECK(FAILED(feedAll(badTrailer, trailerRaw, 1)));
    }

    // 输入缓冲限制：单次 Feed 上限、分状态累计预算与 Body 增量消费。
    {
        // 单次 Feed 超过 kMaxFeedBytes：直接拒绝且不追加任何字节。
        HttpResponseParser parser;
        std::vector<std::uint8_t> huge(HttpResponseParser::kMaxFeedBytes + 1, 'x');
        CHECK(parser.Feed(huge.data(), huge.size()) == HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE));
        CHECK(parser.getBufferedBytes() == 0);
        CHECK(!parser.IsComplete());
    }
    {
        // 累计待解析 Header 受 128 KiB 预算限制：超限失败时缓冲不会继续膨胀。
        HttpResponseParser parser;
        const std::vector<std::uint8_t> block(64u * 1024u, 'A');
        CHECK(SUCCEEDED(parser.Feed(block.data(), block.size())));
        CHECK(parser.getBufferedBytes() == block.size());
        CHECK(SUCCEEDED(parser.Feed(block.data(), block.size())));
        CHECK(parser.getBufferedBytes() == 128u * 1024u);
        CHECK(FAILED(parser.Feed(block.data(), block.size())));
        CHECK(parser.getBufferedBytes() <= HttpResponseParser::kMaxHeaderBytes + 4);
        CHECK(!parser.IsComplete());
    }
    {
        // chunk 元数据行独立预算（8 KiB），不与 Header/Body 共用。
        HttpResponseParser parser;
        const std::string head =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n";
        CHECK(SUCCEEDED(parser.Feed(reinterpret_cast<const std::uint8_t*>(head.data()), head.size())));
        const std::string longLine(HttpResponseParser::kMaxChunkLineBytes + 16, 'a');
        CHECK(FAILED(parser.Feed(reinterpret_cast<const std::uint8_t*>(longLine.data()), longLine.size())));
        CHECK(parser.getBufferedBytes() <= HttpResponseParser::kMaxChunkLineBytes + 2);
    }
    {
        // trailer 段独立预算（128 KiB），超限失败且缓冲不膨胀。
        HttpResponseParser parser;
        const std::string head =
            "HTTP/1.1 200 OK\r\n"
            "Transfer-Encoding: chunked\r\n"
            "\r\n"
            "0\r\n";
        CHECK(SUCCEEDED(parser.Feed(reinterpret_cast<const std::uint8_t*>(head.data()), head.size())));
        const std::string trailer = "X-Big: " + std::string(HttpResponseParser::kMaxTrailerBytes, 'v');
        CHECK(FAILED(parser.Feed(reinterpret_cast<const std::uint8_t*>(trailer.data()), trailer.size())));
        CHECK(parser.getBufferedBytes() <= HttpResponseParser::kMaxTrailerBytes + 2);
    }
    {
        // 单次 Feed 携带大于切片（64 KiB）的 Body：增量消费成功且内容完整。
        HttpResponseParser parser(HttpMethod::Get, 1u * 1024u * 1024u);
        const std::size_t bodySize = 200u * 1024u;
        std::string raw = "HTTP/1.1 200 OK\r\nContent-Length: " + std::to_string(bodySize) + "\r\n\r\n";
        raw.append(bodySize, 'b');
        CHECK(SUCCEEDED(parser.Feed(reinterpret_cast<const std::uint8_t*>(raw.data()), raw.size())));
        CHECK(parser.IsComplete());
        CHECK(parser.getBufferedBytes() == 0);
        HttpResponse response;
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.body.size() == bodySize);
        CHECK(response.body == std::string(bodySize, 'b'));
    }
    {
        // Body 上限在增量切片中生效：超过 MaxBodyBytes 的单次大 Feed 立即报 FILE_TOO_LARGE。
        HttpResponseParser parser(HttpMethod::Get, 100u * 1024u);
        const std::size_t bodySize = 150u * 1024u;
        std::string raw = "HTTP/1.1 200 OK\r\nContent-Length: " + std::to_string(bodySize) + "\r\n\r\n";
        raw.append(bodySize, 'c');
        CHECK(parser.Feed(reinterpret_cast<const std::uint8_t*>(raw.data()), raw.size()) ==
              HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE));
        CHECK(!parser.IsComplete());
        CHECK(parser.getBufferedBytes() <= HttpResponseParser::kMaxHeaderBytes + 4);
    }
}

void testHttpParserStreamingCallbacks() {
    using namespace G2E::net;

    {
        HttpResponseParser parser;
        std::string streamed;
        std::vector<HttpDownloadProgress> progress;
        parser.SetBodyCallback([&](const std::uint8_t* data, std::size_t size) {
            streamed.append(reinterpret_cast<const char*>(data), size);
            return true;
        }, false);
        parser.SetProgressCallback([&](const HttpDownloadProgress& p) {
            progress.push_back(p);
        });

        const std::string raw =
            "HTTP/1.1 200 OK\r\nTransfer-Encoding: chunked\r\nConnection: keep-alive\r\n\r\n"
            "6\r\nfirst \r\n5\r\nworld\r\n0\r\n\r\n";
        CHECK(feedAll(parser, raw, 7) == S_OK);
        CHECK(parser.IsComplete());
        CHECK(parser.IsConnectionReusable());
        CHECK(!parser.IsCloseDelimited());
        CHECK(parser.HasResponseHead());
        CHECK(streamed == "first world");
        CHECK(!progress.empty());
        CHECK(progress.front().bytesReceived == 0);
        CHECK(!progress.front().totalBytesKnown);
        CHECK(progress.back().bytesReceived == 11);
        CHECK(parser.getBodyBytesReceived() == 11);

        HttpResponse response;
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.httpVersionMinor == 1);
        CHECK(response.body.empty());
        CHECK(response.bodyBytesReceived == 11);
    }

    {
        HttpResponseParser parser;
        std::vector<HttpDownloadProgress> progress;
        parser.SetProgressCallback([&](const HttpDownloadProgress& p) {
            progress.push_back(p);
        });
        const std::string raw =
            "HTTP/1.1 200 OK\r\nContent-Length: 5\r\n\r\nhello";
        CHECK(feedAll(parser, raw, 3) == S_OK);
        HttpResponse response;
        CHECK(SUCCEEDED(parser.GetResponse(response)));
        CHECK(response.body == "hello");
        CHECK(response.bodyBytesReceived == 5);
        CHECK(!progress.empty());
        CHECK(progress.front().totalBytesKnown && progress.front().totalBytes == 5);
        CHECK(progress.front().bytesReceived == 0);
        CHECK(progress.back().bytesReceived == 5 && progress.back().totalBytes == 5);
    }

    {
        HttpResponseParser parser;
        parser.SetBodyCallback([](const std::uint8_t*, std::size_t) { return false; }, false);
        const std::string raw =
            "HTTP/1.1 200 OK\r\nContent-Length: 5\r\n\r\nhello";
        CHECK(parser.Feed(reinterpret_cast<const std::uint8_t*>(raw.data()), raw.size()) ==
              HRESULT_FROM_WIN32(ERROR_CANCELLED));
    }
}

void testEndpointFamilies() {
    using namespace G2E::net;

    NetEndpoint defaultEndpoint;
    CHECK(defaultEndpoint.family == AddressFamily::Unspecified);
    CHECK((NetEndpoint{"127.0.0.1", 80} ==
           NetEndpoint{"127.0.0.1", 80, AddressFamily::Unspecified}));
    CHECK((NetEndpoint{"127.0.0.1", 80, AddressFamily::IPv4} !=
           NetEndpoint{"127.0.0.1", 80, AddressFamily::IPv6}));

    detail::ResolvedAddress resolved;
    NetEndpoint formatted;

    CHECK(detail::resolveEndpoint(
        NetEndpoint{"127.0.0.1", 443, AddressFamily::IPv4},
        SOCK_STREAM, IPPROTO_TCP, false, resolved));
    CHECK(resolved.storage.ss_family == AF_INET);
    CHECK(resolved.length == static_cast<int>(sizeof(sockaddr_in)));
    CHECK(SUCCEEDED(detail::formatEndpoint(resolved.storage, resolved.length, formatted)));
    CHECK(formatted.host == "127.0.0.1");
    CHECK(formatted.port == 443);
    CHECK(formatted.family == AddressFamily::IPv4);

    CHECK(detail::resolveEndpoint(
        NetEndpoint{"::1", 8443, AddressFamily::IPv6},
        SOCK_STREAM, IPPROTO_TCP, false, resolved));
    CHECK(resolved.storage.ss_family == AF_INET6);
    CHECK(resolved.length == static_cast<int>(sizeof(sockaddr_in6)));
    CHECK(SUCCEEDED(detail::formatEndpoint(resolved.storage, resolved.length, formatted)));
    CHECK(formatted.host == "::1");
    CHECK(formatted.port == 8443);
    CHECK(formatted.family == AddressFamily::IPv6);

    // 未指定 family 的空 host 保持 IPv4 通配语义；显式 IPv6 生成 in6addr_any。
    CHECK(detail::resolveEndpoint(NetEndpoint{}, SOCK_DGRAM, IPPROTO_UDP, true, resolved));
    CHECK(resolved.storage.ss_family == AF_INET);
    CHECK(SUCCEEDED(detail::formatEndpoint(resolved.storage, resolved.length, formatted)));
    CHECK(formatted.host == "0.0.0.0");
    CHECK(formatted.family == AddressFamily::IPv4);

    NetEndpoint wildcard6;
    wildcard6.family = AddressFamily::IPv6;
    CHECK(detail::resolveEndpoint(wildcard6, SOCK_DGRAM, IPPROTO_UDP, true, resolved));
    CHECK(resolved.storage.ss_family == AF_INET6);
    CHECK(SUCCEEDED(detail::formatEndpoint(resolved.storage, resolved.length, formatted)));
    CHECK(formatted.host == "::");
    CHECK(formatted.family == AddressFamily::IPv6);

    // 地址族与 host 字面量矛盾时应明确失败。
    CHECK(!detail::resolveEndpoint(
        NetEndpoint{"127.0.0.1", 80, AddressFamily::IPv6},
        SOCK_STREAM, IPPROTO_TCP, false, resolved));
    CHECK(!detail::resolveEndpoint(
        NetEndpoint{"::1", 80, AddressFamily::IPv4},
        SOCK_STREAM, IPPROTO_TCP, false, resolved));

    sockaddr_storage unknownFamily{};
    CHECK(FAILED(detail::formatEndpoint(unknownFamily, sizeof(unknownFamily), formatted)));
    CHECK(FAILED(detail::formatEndpoint(resolved.storage, 0, formatted)));
    NetEndpoint preserved{"preserve.local", 8080, AddressFamily::IPv4};
    CHECK(FAILED(detail::formatEndpoint(unknownFamily, sizeof(unknownFamily), preserved)));
    CHECK(preserved.host == "preserve.local");
    CHECK(preserved.port == 8080);
    CHECK(preserved.family == AddressFamily::IPv4);
    CHECK(FAILED(detail::formatEndpoint(resolved.storage, 0, preserved)));
    CHECK(preserved.host == "preserve.local");
}

void testUdpLoopback() {
    using namespace G2E::net;
    UdpSocket server;
    CHECK(SUCCEEDED(server.Open()));
    CHECK(SUCCEEDED(server.Bind(NetEndpoint{"127.0.0.1", 0}, false)));
    NetEndpoint serverEndpoint;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&serverEndpoint)));
    CHECK(serverEndpoint.host == "127.0.0.1");
    CHECK(serverEndpoint.port != 0);

    UdpSocket client;
    CHECK(SUCCEEDED(client.Open()));
    CHECK(SUCCEEDED(client.Bind(NetEndpoint{"127.0.0.1", 0}, false)));
    NetEndpoint clientEndpoint;
    CHECK(SUCCEEDED(client.GetLocalEndpoint(&clientEndpoint)));
    CHECK(clientEndpoint.port != 0);
    CHECK(SUCCEEDED(client.SetNonBlocking(true)));
    std::uint8_t buffer[64]{};
    std::size_t received = 0;
    CHECK(client.ReceiveFrom(buffer, sizeof(buffer), &received, nullptr) == S_FALSE);
    CHECK(received == 0);
    CHECK(client.getStats().receiveWouldBlock == 1);

    const char payload[] = "ping";
    std::size_t sent = 0;
    CHECK(SUCCEEDED(client.SendTo(reinterpret_cast<const std::uint8_t*>(payload), 4, serverEndpoint, &sent)));
    CHECK(sent == 4);
    CHECK(client.getStats().sentDatagrams == 1 && client.getStats().sentBytes == 4);

    // 超过单数据报上限时在发送前拒绝，并保持统计不变。
    std::vector<std::uint8_t> tooLarge(kMaxUdpDatagramBytes + 1, 0);
    CHECK(client.SendTo(tooLarge.data(), tooLarge.size(), serverEndpoint) == E_INVALIDARG);
    CHECK(client.getStats().sentDatagrams == 1 && client.getStats().sentBytes == 4);

    CHECK(SUCCEEDED(server.SetReceiveTimeout(1500)));
    NetEndpoint remote;
    CHECK(SUCCEEDED(server.ReceiveFrom(buffer, sizeof(buffer), &received, &remote)));
    CHECK(received == 4);
    CHECK(std::memcmp(buffer, payload, 4) == 0);
    CHECK(remote.port == clientEndpoint.port);
    CHECK(remote.host == "127.0.0.1");
    CHECK(server.getStats().receivedDatagrams == 1 && server.getStats().receivedBytes == 4);

    CHECK(SUCCEEDED(server.SetBroadcast(true)));
    CHECK(server.IsOpen());
    server.Close();
    CHECK(!server.IsOpen());
    client.Close();
    CHECK(!client.IsOpen());

    // BindAny 通过空 host + passive 绑定 INADDR_ANY（不进行隐式字符串分配）。
    UdpSocket anySocket;
    CHECK(SUCCEEDED(anySocket.Open()));
    CHECK(SUCCEEDED(anySocket.BindAny(0, false)));
    NetEndpoint anyEndpoint;
    CHECK(SUCCEEDED(anySocket.GetLocalEndpoint(&anyEndpoint)));
    CHECK(anyEndpoint.host == "0.0.0.0");
    CHECK(anyEndpoint.port != 0);
    anySocket.Close();
}

void testTcpLoopback() {
    using namespace G2E::net;
    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    CHECK(bound.port != 0);

    TcpSocket client;
    CHECK(SUCCEEDED(client.Connect(bound)));
    TcpSocket accepted;
    CHECK(SUCCEEDED(listener.Accept(accepted)));

    CHECK(SUCCEEDED(client.SetReceiveTimeout(1500)));
    CHECK(SUCCEEDED(accepted.SetReceiveTimeout(1500)));

    const char text[] = "hello-tcp";
    CHECK(SUCCEEDED(client.SendAll(reinterpret_cast<const std::uint8_t*>(text), 9)));
    std::uint8_t buffer[32]{};
    std::size_t received = 0;
    CHECK(SUCCEEDED(accepted.Receive(buffer, sizeof(buffer), &received)));
    CHECK(received == 9);
    CHECK(std::memcmp(buffer, text, 9) == 0);

    const char reply[] = "world";
    CHECK(SUCCEEDED(accepted.SendAll(reinterpret_cast<const std::uint8_t*>(reply), 5)));
    received = 0;
    CHECK(SUCCEEDED(client.Receive(buffer, sizeof(buffer), &received)));
    CHECK(received == 5);
    CHECK(std::memcmp(buffer, reply, 5) == 0);

    NetEndpoint local;
    NetEndpoint remote;
    CHECK(SUCCEEDED(client.GetLocalEndpoint(&local)));
    CHECK(SUCCEEDED(client.GetRemoteEndpoint(&remote)));
    CHECK(local.port != 0);
    CHECK(remote.port == bound.port);

    client.Close();
    accepted.Close();
    listener.Close();
}

void testTcpConnectionStateAndHalfClose() {
    using namespace G2E::net;

    // 初始状态与 Open/Close 的基本状态转换；连接超时配置跨 Close 保留。
    TcpSocket stateSocket;
    CHECK(stateSocket.getConnectionState() == ConnectionState::Closed);
    CHECK(stateSocket.getLastConnectResult() == S_OK);
    CHECK(SUCCEEDED(stateSocket.SetConnectTimeout(250)));
    CHECK(stateSocket.GetConnectTimeout() == 250);
    CHECK(SUCCEEDED(stateSocket.Open()));
    CHECK(stateSocket.getConnectionState() == ConnectionState::Closed);
    CHECK(SUCCEEDED(stateSocket.SetNonBlocking(true)));
    CHECK(stateSocket.isNonBlocking());
    stateSocket.Close();
    CHECK(stateSocket.getConnectionState() == ConnectionState::Closed);
    CHECK(!stateSocket.isNonBlocking());
    CHECK(stateSocket.GetConnectTimeout() == 250);

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 8, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));

    // 同步 Connect（即使调用方原本设置为非阻塞）也等待连接完成并恢复原非阻塞标志。
    TcpSocket syncClient;
    syncClient.SetConnectTimeout(1000);
    CHECK(SUCCEEDED(syncClient.Open()));
    CHECK(SUCCEEDED(syncClient.SetNonBlocking(true)));
    CHECK(SUCCEEDED(syncClient.Connect(bound)));
    CHECK(syncClient.getConnectionState() == ConnectionState::Connected);
    CHECK(syncClient.getLastConnectResult() == S_OK);
    CHECK(syncClient.isConnected());
    CHECK(syncClient.isNonBlocking()); // 同步连接结束后恢复调用者的非阻塞模式
    TcpSocket syncAccepted;
    CHECK(SUCCEEDED(listener.Accept(syncAccepted)));
    CHECK(syncAccepted.getConnectionState() == ConnectionState::Connected);
    CHECK(syncAccepted.getLastConnectResult() == S_OK);
    syncClient.Close();
    syncAccepted.Close();

    // 非阻塞异步连接成功路径：ConnectAsync 自动切非阻塞，PollConnect/WaitConnect 推进状态。
    TcpSocket asyncClient;
    HRESULT asyncHr = asyncClient.ConnectAsync(bound, 1000);
    CHECK(asyncHr == S_OK || asyncHr == S_FALSE);
    CHECK(asyncClient.IsOpen());
    CHECK(asyncClient.isNonBlocking());
    if(asyncHr == S_FALSE) {
        CHECK(asyncClient.getConnectionState() == ConnectionState::Connecting);
        CHECK(asyncClient.isConnecting());
        CHECK(asyncClient.getLastConnectResult() == S_FALSE);
        asyncHr = asyncClient.WaitConnect(3000);
    }
    CHECK(asyncHr == S_OK);
    CHECK(asyncClient.getConnectionState() == ConnectionState::Connected);
    CHECK(asyncClient.getLastConnectResult() == S_OK);
    TcpSocket asyncAccepted;
    CHECK(SUCCEEDED(listener.Accept(asyncAccepted)));

    // 非阻塞 Receive 无数据返回 WSAEWOULDBLOCK（区别于 UDP 的 S_FALSE）。
    std::uint8_t probeBuffer[16]{};
    std::size_t probeReceived = 123;
    CHECK(asyncClient.Receive(probeBuffer, sizeof(probeBuffer), &probeReceived) ==
          HRESULT_FROM_WIN32(WSAEWOULDBLOCK));
    CHECK(probeReceived == 0);
    asyncClient.Close();
    asyncAccepted.Close();

    // ConnectAsync 单参数重载使用 SetConnectTimeout 配置的超时。
    TcpSocket defaultTimeoutClient;
    defaultTimeoutClient.SetConnectTimeout(1000);
    HRESULT defaultTimeoutHr = defaultTimeoutClient.ConnectAsync(bound);
    CHECK(defaultTimeoutHr == S_OK || defaultTimeoutHr == S_FALSE);
    if(defaultTimeoutHr == S_FALSE) {
        CHECK(defaultTimeoutClient.WaitConnect(3000) == S_OK);
    }
    CHECK(defaultTimeoutClient.getConnectionState() == ConnectionState::Connected);
    TcpSocket defaultTimeoutAccepted;
    CHECK(SUCCEEDED(listener.Accept(defaultTimeoutAccepted)));
    defaultTimeoutClient.Close();
    defaultTimeoutAccepted.Close();

    // 同步 Connect 失败：关闭 Socket 并保留 Failed 状态与错误码。
    NetEndpoint unusedEndpoint;
    {
        TcpSocket tempListener;
        CHECK(SUCCEEDED(tempListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, false)));
        CHECK(SUCCEEDED(tempListener.GetLocalEndpoint(&unusedEndpoint)));
    }
    TcpSocket syncFailed;
    syncFailed.SetConnectTimeout(1000);
    const HRESULT syncFailHr = syncFailed.Connect(unusedEndpoint);
    CHECK(FAILED(syncFailHr));
    CHECK(!syncFailed.IsOpen());
    CHECK(syncFailed.getConnectionState() == ConnectionState::Failed);
    CHECK(syncFailed.getLastConnectResult() == syncFailHr);

    // 非阻塞异步连接失败：不关闭句柄（与同步语义区分），状态 Failed；重试前需 Close。
    TcpSocket asyncFailed;
    HRESULT asyncFailHr = asyncFailed.ConnectAsync(unusedEndpoint, 1000);
    if(asyncFailHr == S_FALSE) {
        CHECK(asyncFailed.getConnectionState() == ConnectionState::Connecting);
        CHECK(asyncFailed.IsOpen());
        CHECK(asyncFailed.isNonBlocking());
        asyncFailHr = asyncFailed.WaitConnect(3000);
    }
    CHECK(FAILED(asyncFailHr));
    CHECK(asyncFailed.getConnectionState() == ConnectionState::Failed);
    CHECK(asyncFailed.IsOpen()); // 异步失败不自动关闭句柄
    CHECK(asyncFailed.isNonBlocking());
    CHECK(FAILED(asyncFailed.getLastConnectResult()));
    CHECK(asyncFailed.ConnectAsync(bound, 1000) == E_UNEXPECTED); // 必须先显式 Close
    asyncFailed.Close();
    CHECK(!asyncFailed.IsOpen());
    CHECK(asyncFailed.getConnectionState() == ConnectionState::Closed);

    // 连接超时：使用 TEST-NET-1 不可达地址验证同步超时/错误不会挂死且失败后关闭句柄。
    const auto syncTimeoutStart = std::chrono::steady_clock::now();
    TcpSocket syncTimeout;
    syncTimeout.SetConnectTimeout(60);
    const HRESULT syncTimeoutHr =
        syncTimeout.Connect(NetEndpoint{"192.0.2.1", 65000, AddressFamily::IPv4});
    const auto syncTimeoutMs = std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now() - syncTimeoutStart).count();
    CHECK(FAILED(syncTimeoutHr));
    CHECK(syncTimeoutMs < 3000);
    CHECK(!syncTimeout.IsOpen());
    CHECK(syncTimeout.getConnectionState() == ConnectionState::Failed);
    CHECK(syncTimeout.getLastConnectResult() == syncTimeoutHr);

    // 异步连接超时与调用方等待超时：若系统允许建立 pending connect，则验证精确时序语义。
    TcpSocket asyncTimeout;
    const HRESULT pendingHr =
        asyncTimeout.ConnectAsync(NetEndpoint{"192.0.2.1", 65001, AddressFamily::IPv4}, 70);
    if(pendingHr == S_FALSE) {
        CHECK(asyncTimeout.getConnectionState() == ConnectionState::Connecting);
        CHECK(asyncTimeout.IsOpen() && asyncTimeout.isNonBlocking());
        const auto timeoutStart = std::chrono::steady_clock::now();
        const HRESULT timeoutHr = asyncTimeout.WaitConnect(3000);
        const auto timeoutMs = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - timeoutStart).count();
        CHECK(timeoutHr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(timeoutMs >= 30 && timeoutMs < 2000);
        CHECK(asyncTimeout.getConnectionState() == ConnectionState::Failed);
        CHECK(asyncTimeout.IsOpen()); // 异步超时同样不关闭句柄
        CHECK(asyncTimeout.getLastConnectResult() == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
    } else {
        CHECK(pendingHr == S_OK || FAILED(pendingHr));
        if(FAILED(pendingHr)) {
            CHECK(asyncTimeout.getConnectionState() == ConnectionState::Failed);
            CHECK(asyncTimeout.IsOpen());
        }
    }
    asyncTimeout.Close();

    // 等待超时（非 ConnectAsync 配置超时）返回 ERROR_TIMEOUT 但保持 Connecting，可继续等待。
    TcpSocket waitTimeoutSocket;
    const HRESULT waitPending = waitTimeoutSocket.ConnectAsync(
        NetEndpoint{"192.0.2.1", 65002, AddressFamily::IPv4}, 5000);
    if(waitPending == S_FALSE) {
        CHECK(waitTimeoutSocket.WaitConnect(20) == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(waitTimeoutSocket.getConnectionState() == ConnectionState::Connecting);
        CHECK(waitTimeoutSocket.IsOpen());
    } else if(FAILED(waitPending)) {
        CHECK(waitTimeoutSocket.getConnectionState() == ConnectionState::Failed);
        CHECK(waitTimeoutSocket.IsOpen());
    }
    waitTimeoutSocket.Close();

    // TCP 半关闭：ShutdownSend 进入 Disconnecting，仍可读取对端数据直到 EOF。
    TcpSocket halfListener;
    CHECK(SUCCEEDED(halfListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint halfBound;
    CHECK(SUCCEEDED(halfListener.GetLocalEndpoint(&halfBound)));
    TcpSocket halfClient;
    TcpSocket halfServer;
    CHECK(SUCCEEDED(halfClient.Connect(halfBound)));
    CHECK(SUCCEEDED(halfListener.Accept(halfServer)));
    CHECK(SUCCEEDED(halfClient.SetReceiveTimeout(1500)));
    CHECK(SUCCEEDED(halfServer.SetReceiveTimeout(1500)));

    const char request[] = "req";
    CHECK(SUCCEEDED(halfClient.SendAll(reinterpret_cast<const std::uint8_t*>(request), 3)));
    std::uint8_t halfBuffer[32]{};
    std::size_t halfReceived = 0;
    CHECK(SUCCEEDED(halfServer.Receive(halfBuffer, sizeof(halfBuffer), &halfReceived)));
    CHECK(halfReceived == 3);
    CHECK(SUCCEEDED(halfClient.ShutdownSend()));
    CHECK(halfClient.getConnectionState() == ConnectionState::Disconnecting);
    CHECK(halfClient.isSendShutdown() && !halfClient.isReceiveShutdown());
    CHECK(halfClient.IsOpen());

    halfReceived = 99;
    CHECK(SUCCEEDED(halfServer.Receive(halfBuffer, sizeof(halfBuffer), &halfReceived)));
    CHECK(halfReceived == 0); // 服务端读到客户端 FIN

    const char reply[] = "resp";
    CHECK(SUCCEEDED(halfServer.SendAll(reinterpret_cast<const std::uint8_t*>(reply), 4)));
    halfReceived = 0;
    CHECK(SUCCEEDED(halfClient.Receive(halfBuffer, sizeof(halfBuffer), &halfReceived)));
    CHECK(halfReceived == 4);
    CHECK(std::memcmp(halfBuffer, reply, 4) == 0);

    CHECK(SUCCEEDED(halfServer.ShutdownSend()));
    CHECK(halfServer.getConnectionState() == ConnectionState::Disconnecting);
    CHECK(halfServer.isSendShutdown());
    halfReceived = 99;
    CHECK(SUCCEEDED(halfClient.Receive(halfBuffer, sizeof(halfBuffer), &halfReceived)));
    CHECK(halfReceived == 0);
    CHECK(halfClient.getConnectionState() == ConnectionState::Closed); // 双向 FIN 后连接结束（句柄尚在）
    CHECK(halfClient.IsOpen());
    halfClient.Close();
    halfServer.Close();
    halfListener.Close();
    CHECK(halfClient.getConnectionState() == ConnectionState::Closed);

    // ShutdownReceive 只关闭本地接收，不改变 Connected 状态；发送方向仍可用。
    TcpSocket rxListener;
    CHECK(SUCCEEDED(rxListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint rxBound;
    CHECK(SUCCEEDED(rxListener.GetLocalEndpoint(&rxBound)));
    TcpSocket rxClient;
    TcpSocket rxServer;
    CHECK(SUCCEEDED(rxClient.Connect(rxBound)));
    CHECK(SUCCEEDED(rxListener.Accept(rxServer)));
    CHECK(SUCCEEDED(rxServer.SetReceiveTimeout(1500)));
    CHECK(SUCCEEDED(rxClient.ShutdownReceive()));
    CHECK(rxClient.getConnectionState() == ConnectionState::Connected);
    CHECK(rxClient.isReceiveShutdown() && !rxClient.isSendShutdown());
    const char still[] = "still";
    CHECK(SUCCEEDED(rxClient.SendAll(reinterpret_cast<const std::uint8_t*>(still), 5)));
    halfReceived = 0;
    CHECK(SUCCEEDED(rxServer.Receive(halfBuffer, sizeof(halfBuffer), &halfReceived)));
    CHECK(halfReceived == 5 && std::memcmp(halfBuffer, still, 5) == 0);
    CHECK(SUCCEEDED(rxClient.ShutdownSend()));
    CHECK(rxClient.getConnectionState() == ConnectionState::Disconnecting);
    rxClient.Close();
    rxServer.Close();
    rxListener.Close();

    // 未打开/未连接/非法半关闭方向。
    TcpSocket closedSocket;
    CHECK(closedSocket.ShutdownSend() == E_UNEXPECTED);
    TcpSocket notConnected;
    CHECK(SUCCEEDED(notConnected.Open()));
    CHECK(notConnected.ShutdownSend() == HRESULT_FROM_WIN32(WSAENOTCONN));
    CHECK(notConnected.Shutdown(static_cast<TcpShutdownMode>(7)) == E_INVALIDARG);
    notConnected.Close();

    listener.Close();
}

void testSocketMoveOwnership() {
    using namespace G2E::net;

    // UdpSocket 移动赋值必须先关闭目标原有 Socket，再接管源对象。
    UdpSocket udpOld;
    CHECK(SUCCEEDED(udpOld.Open()));
    CHECK(SUCCEEDED(udpOld.Bind(NetEndpoint{"127.0.0.1", 0}, false)));
    NetEndpoint udpOldEndpoint;
    CHECK(SUCCEEDED(udpOld.GetLocalEndpoint(&udpOldEndpoint)));
    CHECK(udpOldEndpoint.port != 0);

    UdpSocket udpNew;
    CHECK(SUCCEEDED(udpNew.Open()));
    udpOld = std::move(udpNew);
    CHECK(udpOld.IsOpen());
    CHECK(!udpNew.IsOpen());

    // 旧 Socket 已关闭，其占用端口应可被重新绑定。
    UdpSocket udpRebind;
    CHECK(SUCCEEDED(udpRebind.Open()));
    CHECK(SUCCEEDED(udpRebind.Bind(udpOldEndpoint, false)));

    // 移动构造同样转移唯一所有权，被移出的对象可重新打开。
    UdpSocket udpMoved(std::move(udpOld));
    CHECK(udpMoved.IsOpen());
    CHECK(!udpOld.IsOpen());
    CHECK(SUCCEEDED(udpOld.Open()));
    CHECK(udpOld.IsOpen());

    // TcpSocket 移动赋值必须先关闭目标原有监听 Socket。
    TcpSocket tcpListener;
    CHECK(SUCCEEDED(tcpListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, false)));
    NetEndpoint tcpOldEndpoint;
    CHECK(SUCCEEDED(tcpListener.GetLocalEndpoint(&tcpOldEndpoint)));
    CHECK(tcpOldEndpoint.port != 0);

    TcpSocket tcpReplacement;
    CHECK(SUCCEEDED(tcpReplacement.Open()));
    tcpListener = std::move(tcpReplacement);
    CHECK(tcpListener.IsOpen());
    CHECK(!tcpReplacement.IsOpen());

    // 旧监听 Socket 已关闭，其端口应可被重新监听。
    TcpSocket tcpRebind;
    CHECK(SUCCEEDED(tcpRebind.Listen(tcpOldEndpoint, 4, false)));

    TcpSocket tcpMoved(std::move(tcpListener));
    CHECK(tcpMoved.IsOpen());
    CHECK(!tcpListener.IsOpen());
    CHECK(SUCCEEDED(tcpListener.Open()));
    CHECK(tcpListener.IsOpen());
    tcpListener.Close();
    tcpMoved.Close();

    // 移动后的完整状态：句柄、连接状态、非阻塞、超时配置与待发送队列随对象转移；
    // 被移出的源对象回到全新默认状态，可重新使用。
    TcpSocket moveListener;
    CHECK(SUCCEEDED(moveListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint moveBound;
    CHECK(SUCCEEDED(moveListener.GetLocalEndpoint(&moveBound)));
    TcpSocket moveSource;
    CHECK(SUCCEEDED(moveSource.Connect(moveBound)));
    TcpSocket moveAccepted;
    CHECK(SUCCEEDED(moveListener.Accept(moveAccepted)));
    CHECK(SUCCEEDED(moveAccepted.SetReceiveTimeout(1500)));
    CHECK(SUCCEEDED(moveSource.SetNonBlocking(true)));
    CHECK(SUCCEEDED(moveSource.SetConnectTimeout(4321)));
    const char queued[] = "abc";
    CHECK(SUCCEEDED(moveSource.QueueSend(reinterpret_cast<const std::uint8_t*>(queued), 3)));
    CHECK(moveSource.HasPendingSend() && moveSource.getPendingSendBytes() == 3);

    TcpSocket moveTarget(std::move(moveSource));
    CHECK(moveTarget.IsOpen());
    CHECK(moveTarget.getConnectionState() == ConnectionState::Connected);
    CHECK(moveTarget.isNonBlocking());
    CHECK(moveTarget.GetConnectTimeout() == 4321);
    CHECK(moveTarget.HasPendingSend() && moveTarget.getPendingSendBytes() == 3);
    CHECK(!moveSource.IsOpen());
    CHECK(moveSource.getConnectionState() == ConnectionState::Closed);
    CHECK(moveSource.getLastConnectResult() == S_OK);
    CHECK(!moveSource.isNonBlocking());
    CHECK(!moveSource.isSendShutdown() && !moveSource.isReceiveShutdown());
    CHECK(moveSource.GetConnectTimeout() == 0);
    CHECK(!moveSource.HasPendingSend() && moveSource.getPendingSendBytes() == 0);
    CHECK(SUCCEEDED(moveSource.Open()));
    CHECK(moveSource.IsOpen());
    moveSource.Close();

    // 待发送数据与连接随移动保留，移动后仍可正常写出并由对端收到。
    CHECK(SUCCEEDED(moveTarget.FlushPendingSend()));
    std::uint8_t moveBuffer[16]{};
    std::size_t moveReceived = 0;
    CHECK(SUCCEEDED(moveAccepted.Receive(moveBuffer, sizeof(moveBuffer), &moveReceived)));
    CHECK(moveReceived == 3 && std::memcmp(moveBuffer, queued, 3) == 0);
    moveTarget.Close();
    moveAccepted.Close();
    moveListener.Close();

    // UDP 移动同样转移非阻塞标志，源对象恢复为阻塞默认值。
    UdpSocket udpModeSource;
    CHECK(SUCCEEDED(udpModeSource.Open()));
    CHECK(SUCCEEDED(udpModeSource.SetNonBlocking(true)));
    UdpSocket udpModeMoved(std::move(udpModeSource));
    CHECK(udpModeMoved.IsOpen() && udpModeMoved.isNonBlocking());
    CHECK(!udpModeSource.IsOpen() && !udpModeSource.isNonBlocking());
    udpModeMoved.Close();
}

void testIpv6Loopback() {
    using namespace G2E::net;

    // 先探测系统是否启用 IPv6 回环；未启用时跳过，不影响 IPv4 环境检查。
    TcpSocket probe;
    if(FAILED(probe.Listen(NetEndpoint{"::1", 0, AddressFamily::IPv6}, 4, true))) return;
    probe.Close();

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"::1", 0, AddressFamily::IPv6}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    CHECK(bound.host == "::1");
    CHECK(bound.family == AddressFamily::IPv6);
    CHECK(bound.port != 0);

    // 未预先 Open 时，Connect 会按 IPv6 端点自动创建对应地址族的 Socket。
    TcpSocket mismatched;
    CHECK(SUCCEEDED(mismatched.Open())); // 默认 IPv4
    CHECK(mismatched.Connect(bound) == HRESULT_FROM_WIN32(WSAEAFNOSUPPORT));
    CHECK(mismatched.IsOpen()); // 失败不重建/不关闭原 Socket
    CHECK(mismatched.getConnectionState() == ConnectionState::Closed);
    mismatched.Close();

    TcpSocket client;
    CHECK(SUCCEEDED(client.Connect(bound)));
    CHECK(client.getConnectionState() == ConnectionState::Connected);
    TcpSocket accepted;
    CHECK(SUCCEEDED(listener.Accept(accepted)));
    CHECK(accepted.getConnectionState() == ConnectionState::Connected);
    CHECK(SUCCEEDED(accepted.SetReceiveTimeout(1500)));
    CHECK(SUCCEEDED(client.SetReceiveTimeout(1500)));

    const char payload[] = "ipv6-tcp";
    CHECK(SUCCEEDED(client.SendAll(reinterpret_cast<const std::uint8_t*>(payload), 8)));
    std::uint8_t buffer[32]{};
    std::size_t received = 0;
    CHECK(SUCCEEDED(accepted.Receive(buffer, sizeof(buffer), &received)));
    CHECK(received == 8);
    CHECK(std::memcmp(buffer, payload, 8) == 0);

    NetEndpoint remote;
    CHECK(SUCCEEDED(accepted.GetRemoteEndpoint(&remote)));
    CHECK(remote.host == "::1");
    CHECK(remote.family == AddressFamily::IPv6);
    accepted.Close();
    client.Close();
    listener.Close();

    // UDP：显式按 IPv6 打开后绑定 IPv6 端点；IPv4 Socket 绑定 IPv6 必须明确失败。
    UdpSocket udpMismatch;
    CHECK(SUCCEEDED(udpMismatch.Open()));
    CHECK(udpMismatch.Bind(NetEndpoint{"::1", 0, AddressFamily::IPv6}, false) ==
          HRESULT_FROM_WIN32(WSAEAFNOSUPPORT));
    udpMismatch.Close();

    UdpSocket udpServer;
    CHECK(SUCCEEDED(udpServer.Open(AddressFamily::IPv6)));
    CHECK(SUCCEEDED(udpServer.Bind(NetEndpoint{"::1", 0, AddressFamily::IPv6}, false)));
    NetEndpoint udpBound;
    CHECK(SUCCEEDED(udpServer.GetLocalEndpoint(&udpBound)));
    CHECK(udpBound.host == "::1");
    CHECK(udpBound.family == AddressFamily::IPv6);
    CHECK(udpBound.port != 0);

    UdpSocket udpClient;
    CHECK(SUCCEEDED(udpClient.Open(AddressFamily::IPv6)));
    CHECK(SUCCEEDED(udpClient.Bind(NetEndpoint{"::1", 0, AddressFamily::IPv6}, false)));
    NetEndpoint udpClientBound;
    CHECK(SUCCEEDED(udpClient.GetLocalEndpoint(&udpClientBound)));

    std::size_t sent = 0;
    const char datagram[] = "v6";
    CHECK(SUCCEEDED(udpClient.SendTo(
        reinterpret_cast<const std::uint8_t*>(datagram), 2, udpBound, &sent)));
    CHECK(sent == 2);
    CHECK(SUCCEEDED(udpServer.SetReceiveTimeout(1500)));
    received = 0;
    NetEndpoint udpRemote;
    CHECK(SUCCEEDED(udpServer.ReceiveFrom(buffer, sizeof(buffer), &received, &udpRemote)));
    CHECK(received == 2);
    CHECK(std::memcmp(buffer, datagram, 2) == 0);
    CHECK(udpRemote.host == "::1");
    CHECK(udpRemote.family == AddressFamily::IPv6);
    CHECK(udpRemote.port == udpClientBound.port);
    udpClient.Close();
    udpServer.Close();
}

void testHttpClientIpv6Loopback() {
    using namespace G2E::net;

    TcpSocket probe;
    if(FAILED(probe.Listen(NetEndpoint{"::1", 0, AddressFamily::IPv6}, 4, true))) return;
    probe.Close();

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"::1", 0, AddressFamily::IPv6}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    CHECK(SUCCEEDED(listener.SetNonBlocking(true)));

    std::atomic<bool> hostValid{false};
    std::thread serverThread([&]() {
        const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(3);
        while(std::chrono::steady_clock::now() < deadline) {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) {
                std::this_thread::sleep_for(std::chrono::milliseconds(5));
                continue;
            }
            (void)conn.SetReceiveTimeout(2000);
            std::string request;
            std::uint8_t buffer[512];
            for(int i = 0; i < 16; ++i) {
                std::size_t got = 0;
                if(FAILED(conn.Receive(buffer, sizeof(buffer), &got)) || got == 0) break;
                request.append(reinterpret_cast<const char*>(buffer), got);
                if(request.find("\r\n\r\n") != std::string::npos) break;
            }
            const std::string expectedHost = "Host: [::1]:" + std::to_string(bound.port) + "\r\n";
            if(request.rfind("GET /ipv6 HTTP/1.1\r\n", 0) == 0 &&
               request.find(expectedHost) != std::string::npos) {
                hostValid.store(true);
            }
            const char* response =
                "HTTP/1.1 200 OK\r\n"
                "Content-Length: 2\r\n"
                "Connection: close\r\n"
                "\r\n"
                "ok";
            (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response), std::strlen(response));
            conn.Close();
            return;
        }
    });

    HttpClient httpClient(3000);
    HttpResponse response;
    const HRESULT hr = httpClient.Get(
        "http://[::1]:" + std::to_string(bound.port) + "/ipv6#section", response);
    serverThread.join();
    listener.Close();

    CHECK(SUCCEEDED(hr));
    CHECK(hostValid.load());
    CHECK(response.statusCode == 200);
    CHECK(response.body == "ok");
}

void testHttpClientLoopback() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    CHECK(SUCCEEDED(listener.SetNonBlocking(true)));

    std::atomic<bool> serverOk{false};
    std::thread serverThread([&]() {
        TcpSocket conn;
        const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(3);
        bool connected = false;
        while(std::chrono::steady_clock::now() < deadline) {
            if(SUCCEEDED(listener.Accept(conn))) {
                connected = true;
                break;
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(5));
        }
        if(!connected) return;

        (void)conn.SetReceiveTimeout(2000);
        std::string request;
        std::uint8_t buffer[512];
        for(int i = 0; i < 32; ++i) {
            std::size_t got = 0;
            if(FAILED(conn.Receive(buffer, sizeof(buffer), &got)) || got == 0) break;
            request.append(reinterpret_cast<const char*>(buffer), got);
            if(request.find("\r\n\r\n") != std::string::npos) break;
        }
        const std::string expectedHost = "Host: 127.0.0.1:" + std::to_string(bound.port) + "\r\n";
        if(request.find("GET /test HTTP/1.1\r\n") == std::string::npos) {
            conn.Close();
            return;
        }
        if(request.find(expectedHost) == std::string::npos) {
            conn.Close();
            return;
        }

        const std::string response =
            "HTTP/1.1 200 OK\r\n"
            "Content-Type: text/plain\r\n"
            "Content-Length: 5\r\n"
            "Connection: close\r\n"
            "\r\n"
            "hello";
        if(FAILED(conn.SendAll(reinterpret_cast<const std::uint8_t*>(response.data()), response.size()))) {
            conn.Close();
            return;
        }
        serverOk.store(true);
        conn.Close();
    });

    HttpClient httpClient(3000);
    HttpResponse response;
    const std::string url = "http://127.0.0.1:" + std::to_string(bound.port) + "/test";
    const HRESULT hr = httpClient.Get(url, response);
    serverThread.join();

    CHECK(SUCCEEDED(hr));
    CHECK(serverOk.load());
    CHECK(response.statusCode == 200);
    CHECK(response.reason == "OK");
    CHECK(response.body == "hello");
    listener.Close();

    // https 走 TLS 握手；对端立即关闭连接时应返回握手失败而不是 E_NOTIMPL。
    TcpSocket tlsListener;
    CHECK(SUCCEEDED(tlsListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint tlsBound;
    CHECK(SUCCEEDED(tlsListener.GetLocalEndpoint(&tlsBound)));
    std::thread tlsServer([&]() {
        TcpSocket conn;
        if(SUCCEEDED(tlsListener.Accept(conn))) conn.Close();
    });
    HttpResponse httpsResponse;
    const HRESULT httpsHr = httpClient.Get(
        "https://127.0.0.1:" + std::to_string(tlsBound.port) + "/", httpsResponse);
    tlsServer.join();
    CHECK(FAILED(httpsHr));
    CHECK(httpsHr != E_NOTIMPL);
    tlsListener.Close();
}

void testHttpClientFeatures() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 8, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    CHECK(SUCCEEDED(listener.SetNonBlocking(true)));

    std::atomic<int> connections{0};
    std::atomic<bool> redirectSeen{false};
    std::atomic<bool> chunkedSeen{false};

    std::thread serverThread([&]() {
        const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(5);
        while(connections.load() < 3 && std::chrono::steady_clock::now() < deadline) {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) {
                std::this_thread::sleep_for(std::chrono::milliseconds(5));
                continue;
            }
            (void)conn.SetReceiveTimeout(2000);
            std::string request;
            std::uint8_t buffer[512];
            for(int i = 0; i < 16; ++i) {
                std::size_t got = 0;
                if(FAILED(conn.Receive(buffer, sizeof(buffer), &got)) || got == 0) break;
                request.append(reinterpret_cast<const char*>(buffer), got);
                if(request.find("\r\n\r\n") != std::string::npos) break;
            }

            const int index = connections.fetch_add(1);
            if(index == 0 && request.rfind("GET /redirect HTTP/1.1\r\n", 0) == 0) {
                redirectSeen.store(true);
                const std::string response =
                    "HTTP/1.1 302 Found\r\n"
                    "Location: /final#section\r\n"
                    "Content-Length: 0\r\n"
                    "Connection: close\r\n"
                    "\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response.data()), response.size());
            } else if(index == 1 && request.rfind("GET /final HTTP/1.1\r\n", 0) == 0) {
                const char* interim =
                    "HTTP/1.1 103 Early Hints\r\n"
                    "Link: </a.css>; rel=preload\r\n"
                    "\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(interim), std::strlen(interim));
                const char* parts[] = {
                    "HTTP/1.1 200 OK\r\nTransfer-Encoding: chunked\r\nConnection: close\r\n\r\n",
                    "5\r\nhello\r\n",
                    "6\r\n world\r\n",
                    "0\r\n\r\n"
                };
                for(const char* part : parts) {
                    (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(part), std::strlen(part));
                    std::this_thread::sleep_for(std::chrono::milliseconds(2));
                }
                chunkedSeen.store(true);
            } else if(index == 2 && request.rfind("GET /close HTTP/1.1\r\n", 0) == 0) {
                const std::string response =
                    "HTTP/1.1 200 OK\r\nConnection: close\r\n\r\nclose-delimited";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response.data()), response.size());
            }
            conn.Close();
            if(index >= 2) break;
        }
    });

    HttpClient httpClient(3000);
    const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);

    // 302 自动跟随 + 103 临时响应 + chunked 分块响应。
    HttpResponse response;
    CHECK(SUCCEEDED(httpClient.Get(baseUrl + "/redirect", response)));
    CHECK(response.statusCode == 200);
    CHECK(response.body == "hello world");

    // 无 Content-Length / 非 chunked 的响应以连接关闭结束。
    HttpResponse closeResponse;
    CHECK(SUCCEEDED(httpClient.Get(baseUrl + "/close", closeResponse)));
    CHECK(closeResponse.statusCode == 200);
    CHECK(closeResponse.body == "close-delimited");

    serverThread.join();
    listener.Close();
    CHECK(connections.load() == 3);
    CHECK(redirectSeen.load());
    CHECK(chunkedSeen.load());
}

void testHttpKeepAlive() {
    using namespace G2E::net;

    // 同一连接连续处理两次 HTTP/1.1 请求：第二个请求必须复用第一个连接。
    {
        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::atomic<int> accepts{0};
        std::thread server([&]() {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) return;
            ++accepts;
            (void)conn.SetReceiveTimeout(3000);
            const char* response = "HTTP/1.1 200 OK\r\nContent-Length: 5\r\n\r\nhello";
            for(int i = 0; i < 2; ++i) {
                std::string request;
                if(!readHttpRequest(conn, request)) break;
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response),
                                   std::strlen(response));
            }
            conn.Close();
        });

        const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);
        HttpClient client(3000);
        HttpResponse first;
        HttpResponse second;
        CHECK(SUCCEEDED(client.Get(baseUrl + "/one", first)));
        CHECK(first.statusCode == 200 && first.body == "hello");
        CHECK(client.getConnectionCount() == 1);
        CHECK(client.getNewConnectionCount() == 1 && client.getReusedConnectionCount() == 0);
        CHECK(SUCCEEDED(client.Get(baseUrl + "/two", second)));
        CHECK(second.statusCode == 200 && second.body == "hello");
        CHECK(accepts.load() == 1);
        CHECK(client.getConnectionCount() == 1);
        CHECK(client.getNewConnectionCount() == 1 && client.getReusedConnectionCount() == 1);
        client.clearConnections();
        CHECK(client.getConnectionCount() == 0);
        server.join();
        listener.Close();
    }

    // 响应 Connection: close 或请求 keepAlive=false 时不复用连接。
    {
        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::atomic<int> accepts{0};
        std::thread server([&]() {
            for(int i = 0; i < 2; ++i) {
                TcpSocket conn;
                if(FAILED(listener.Accept(conn))) break;
                ++accepts;
                (void)conn.SetReceiveTimeout(3000);
                std::string request;
                if(readHttpRequest(conn, request)) {
                    const char* response =
                        "HTTP/1.1 200 OK\r\nContent-Length: 3\r\nConnection: close\r\n\r\nbye";
                    (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response),
                                       std::strlen(response));
                }
                conn.Close();
            }
        });
        const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);
        HttpClient client(3000);
        HttpRequest request;
        request.url = baseUrl + "/close";
        HttpResponse response;
        CHECK(SUCCEEDED(client.Execute(request, response)));
        CHECK(response.body == "bye");
        CHECK(client.getConnectionCount() == 0);
        CHECK(SUCCEEDED(client.Get(baseUrl + "/close2", response)));
        CHECK(response.body == "bye");
        CHECK(accepts.load() == 2);
        CHECK(client.getNewConnectionCount() == 2);
        CHECK(client.getReusedConnectionCount() == 0);
        server.join();
        listener.Close();
    }

    // 池中连接被服务端空闲关闭：复用前探测到 EOF 并自动新建连接完成请求。
    {
        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::atomic<int> accepts{0};
        std::thread server([&]() {
            for(int i = 0; i < 2; ++i) {
                TcpSocket conn;
                if(FAILED(listener.Accept(conn))) break;
                ++accepts;
                (void)conn.SetReceiveTimeout(3000);
                std::string request;
                if(readHttpRequest(conn, request)) {
                    const char* response = "HTTP/1.1 200 OK\r\nContent-Length: 2\r\n\r\nok";
                    (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response),
                                       std::strlen(response));
                }
                conn.Close(); // 响应未声明 close 但服务端主动关闭空闲连接
            }
        });
        const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);
        HttpClient client(3000);
        HttpResponse response;
        CHECK(SUCCEEDED(client.Get(baseUrl + "/first", response)));
        CHECK(response.body == "ok");
        CHECK(client.getConnectionCount() == 1);
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
        CHECK(SUCCEEDED(client.Get(baseUrl + "/second", response)));
        CHECK(response.body == "ok");
        CHECK(accepts.load() == 2);
        CHECK(client.getNewConnectionCount() == 2);
        CHECK(client.getReusedConnectionCount() == 0);
        server.join();
        listener.Close();
    }
}

void testHttpRedirectSecurityAndLoop() {
    using namespace G2E::net;

    // 跨 origin 重定向：重新生成 Host，并剥离 Authorization/Cookie 等凭据头。
    {
        TcpSocket finalListener;
        CHECK(SUCCEEDED(finalListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint finalBound;
        CHECK(SUCCEEDED(finalListener.GetLocalEndpoint(&finalBound)));

        TcpSocket redirectListener;
        CHECK(SUCCEEDED(redirectListener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint redirectBound;
        CHECK(SUCCEEDED(redirectListener.GetLocalEndpoint(&redirectBound)));

        std::string finalRequest;
        std::thread finalServer([&]() {
            TcpSocket conn;
            if(FAILED(finalListener.Accept(conn))) return;
            (void)conn.SetReceiveTimeout(3000);
            (void)readHttpRequest(conn, finalRequest);
            const char* response =
                "HTTP/1.1 200 OK\r\nContent-Length: 2\r\nConnection: close\r\n\r\nok";
            (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response),
                               std::strlen(response));
            conn.Close();
        });
        std::thread redirectServer([&]() {
            TcpSocket conn;
            if(FAILED(redirectListener.Accept(conn))) return;
            (void)conn.SetReceiveTimeout(3000);
            std::string request;
            (void)readHttpRequest(conn, request);
            const std::string target =
                "http://127.0.0.1:" + std::to_string(finalBound.port) + "/landing";
            const std::string response =
                "HTTP/1.1 302 Found\r\nLocation: " + target +
                "\r\nContent-Length: 0\r\nConnection: close\r\n\r\n";
            (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response.data()),
                               response.size());
            conn.Close();
        });

        HttpClient client(3000);
        HttpRequest request;
        request.url = "http://127.0.0.1:" + std::to_string(redirectBound.port) + "/start";
        request.headers.push_back(HttpHeader{"Authorization", "Bearer secret-token"});
        request.headers.push_back(HttpHeader{"Cookie", "session=abc"});
        request.headers.push_back(HttpHeader{"Host", "evil.example"});
        HttpResponse response;
        CHECK(SUCCEEDED(client.Execute(request, response)));
        CHECK(response.statusCode == 200 && response.body == "ok");
        redirectServer.join();
        finalServer.join();
        CHECK(finalRequest.find("GET /landing HTTP/1.1") != std::string::npos);
        CHECK(finalRequest.find("Host: 127.0.0.1:" + std::to_string(finalBound.port)) !=
              std::string::npos);
        CHECK(finalRequest.find("evil.example") == std::string::npos);
        CHECK(finalRequest.find("Authorization") == std::string::npos);
        CHECK(finalRequest.find("secret-token") == std::string::npos);
        CHECK(finalRequest.find("Cookie") == std::string::npos);
        redirectListener.Close();
        finalListener.Close();
    }

    // 重定向环（/a -> /b -> /a）在第三次请求前被识别为 ERROR_TOO_MANY_LINKS。
    {
        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::atomic<int> accepts{0};
        std::thread server([&]() {
            for(int i = 0; i < 2; ++i) {
                TcpSocket conn;
                if(FAILED(listener.Accept(conn))) break;
                ++accepts;
                (void)conn.SetReceiveTimeout(3000);
                std::string request;
                if(!readHttpRequest(conn, request)) break;
                const char* location = i == 0 ? "/b" : "/a";
                const std::string response =
                    std::string("HTTP/1.1 302 Found\r\nLocation: ") + location +
                    "\r\nContent-Length: 0\r\nConnection: close\r\n\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response.data()),
                                   response.size());
                conn.Close();
            }
        });
        HttpClient client(3000);
        HttpResponse response;
        const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);
        CHECK(client.Get(baseUrl + "/a", response) == HRESULT_FROM_WIN32(ERROR_TOO_MANY_LINKS));
        server.join();
        CHECK(accepts.load() == 2);
        listener.Close();
    }
}

void testHttpDownloadProgressAndCancellation() {
    using namespace G2E::net;

    // 流式 chunked 下载：首个数据块回调必须发生在服务端发送第二个块之前，证明非整包缓冲。
    {
        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::atomic<bool> firstChunkSeen{false};
        std::atomic<bool> observedBeforeSecond{false};
        std::thread server([&]() {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) return;
            (void)conn.SetReceiveTimeout(3000);
            std::string request;
            if(!readHttpRequest(conn, request)) return;
            const char* head =
                "HTTP/1.1 200 OK\r\nTransfer-Encoding: chunked\r\nConnection: close\r\n\r\n"
                "6\r\nfirst \r\n";
            (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(head), std::strlen(head));
            for(int i = 0; i < 100 && !firstChunkSeen.load(); ++i) {
                std::this_thread::sleep_for(std::chrono::milliseconds(5));
            }
            observedBeforeSecond.store(firstChunkSeen.load());
            const char* tail = "5\r\nworld\r\n0\r\n\r\n";
            (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(tail), std::strlen(tail));
            conn.Close();
        });

        HttpClient client(3000);
        HttpRequest request;
        request.url = "http://127.0.0.1:" + std::to_string(bound.port) + "/chunked";
        request.streamBody = true;
        std::string collected;
        std::vector<HttpDownloadProgress> progress;
        request.onBodyData = [&](const std::uint8_t* data, std::size_t size) {
            collected.append(reinterpret_cast<const char*>(data), size);
            firstChunkSeen.store(true);
            return true;
        };
        request.onProgress = [&](const HttpDownloadProgress& p) {
            progress.push_back(p);
        };
        HttpResponse response;
        CHECK(SUCCEEDED(client.Execute(request, response)));
        server.join();
        CHECK(observedBeforeSecond.load());
        CHECK(collected == "first world");
        CHECK(response.body.empty());
        CHECK(response.bodyBytesReceived == 11);
        CHECK(!progress.empty() && progress.back().bytesReceived == 11);
        CHECK(!progress.front().totalBytesKnown);
        listener.Close();
    }

    // Content-Length 进度总量 + 请求级响应体上限。
    {
        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::thread server([&]() {
            for(int i = 0; i < 2; ++i) {
                TcpSocket conn;
                if(FAILED(listener.Accept(conn))) break;
                (void)conn.SetReceiveTimeout(3000);
                std::string request;
                if(!readHttpRequest(conn, request)) break;
                const std::string response = i == 0
                    ? "HTTP/1.1 200 OK\r\nContent-Length: 5\r\nConnection: close\r\n\r\nhello"
                    : "HTTP/1.1 200 OK\r\nContent-Length: 10\r\nConnection: close\r\n\r\n0123456789";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response.data()),
                                   response.size());
                conn.Close();
            }
        });
        HttpClient client(3000);
        const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);
        HttpRequest progressRequest;
        progressRequest.url = baseUrl + "/progress";
        std::vector<HttpDownloadProgress> progress;
        progressRequest.onProgress = [&](const HttpDownloadProgress& p) {
            progress.push_back(p);
        };
        HttpResponse response;
        CHECK(SUCCEEDED(client.Execute(progressRequest, response)));
        CHECK(response.body == "hello");
        CHECK(!progress.empty());
        CHECK(progress.front().totalBytesKnown && progress.front().totalBytes == 5);
        CHECK(progress.front().bytesReceived == 0);
        CHECK(progress.back().bytesReceived == 5 && progress.back().totalBytesKnown);

        HttpRequest limitedRequest;
        limitedRequest.url = baseUrl + "/limited";
        limitedRequest.maxResponseBytes = 4;
        HttpResponse limitedResponse;
        CHECK(client.Execute(limitedRequest, limitedResponse) ==
              HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE));
        server.join();
        listener.Close();
    }

    // 预取消令牌不发起请求；进行中的响应等待可被另一线程及时取消。
    {
        HttpClient client(3000);
        HttpRequest preCancelled;
        preCancelled.url = "http://127.0.0.1:1/";
        preCancelled.cancelToken = makeHttpCancelToken();
        cancelHttpRequest(preCancelled.cancelToken);
        HttpResponse preResponse;
        CHECK(client.Execute(preCancelled, preResponse) ==
              HRESULT_FROM_WIN32(ERROR_CANCELLED));

        TcpSocket listener;
        CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
        NetEndpoint bound;
        CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
        std::thread server([&]() {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) return;
            (void)conn.SetReceiveTimeout(2000);
            std::string request;
            if(!readHttpRequest(conn, request)) return;
            const char* head =
                "HTTP/1.1 200 OK\r\nContent-Length: 100\r\nConnection: close\r\n\r\n";
            (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(head), std::strlen(head));
            std::uint8_t buffer[64]{};
            std::size_t got = 0;
            (void)conn.Receive(buffer, sizeof(buffer), &got);
            conn.Close();
        });
        HttpRequest request;
        request.url = "http://127.0.0.1:" + std::to_string(bound.port) + "/slow";
        request.timeoutMilliseconds = 5000;
        request.cancelToken = makeHttpCancelToken();
        std::thread canceller([&]() {
            std::this_thread::sleep_for(std::chrono::milliseconds(120));
            cancelHttpRequest(request.cancelToken);
        });
        HttpClient slowClient(5000);
        HttpResponse response;
        const auto started = std::chrono::steady_clock::now();
        const HRESULT cancelHr = slowClient.Execute(request, response);
        const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - started).count();
        canceller.join();
        server.join();
        CHECK(cancelHr == HRESULT_FROM_WIN32(ERROR_CANCELLED));
        CHECK(elapsedMs < 2000);
        listener.Close();
    }
}

void testHttpRedirectTotalTimeout() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    std::thread server([&]() {
        TcpSocket first;
        if(FAILED(listener.Accept(first))) return;
        (void)first.SetReceiveTimeout(2000);
        std::string request;
        (void)readHttpRequest(first, request);
        std::this_thread::sleep_for(std::chrono::milliseconds(60));
        const char* redirect =
            "HTTP/1.1 302 Found\r\nLocation: /slow\r\nContent-Length: 0\r\n"
            "Connection: close\r\n\r\n";
        (void)first.SendAll(reinterpret_cast<const std::uint8_t*>(redirect),
                            std::strlen(redirect));
        first.Close();

        TcpSocket second;
        if(FAILED(listener.Accept(second))) return;
        (void)second.SetReceiveTimeout(2000);
        request.clear();
        (void)readHttpRequest(second, request);
        const char* head =
            "HTTP/1.1 200 OK\r\nContent-Length: 5\r\nConnection: close\r\n\r\n";
        (void)second.SendAll(reinterpret_cast<const std::uint8_t*>(head), std::strlen(head));
        std::this_thread::sleep_for(std::chrono::milliseconds(400));
        const char* body = "hello";
        (void)second.SendAll(reinterpret_cast<const std::uint8_t*>(body), 5);
        second.Close();
    });

    HttpClient client(150);
    HttpResponse response;
    const auto started = std::chrono::steady_clock::now();
    const HRESULT hr = client.Get("http://127.0.0.1:" + std::to_string(bound.port) + "/start",
                                  response);
    const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now() - started).count();
    server.join();
    CHECK(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
    CHECK(elapsedMs < 1200);
    listener.Close();
}

void testTlsCertificateVerification() {
    using namespace G2E::net;

    TestCertificate testCert;
    CHECK(testCert.Create(L"localhost"));
    if(!testCert.Cert) return;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 8, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));

    auto runCase = [&](const std::string& host, const TlsClientOptions& options) -> HRESULT {
        bool serverHandshakeOk = false;
        std::thread server([&]() {
            (void)runTlsServerConnection(listener, testCert.Cert, serverHandshakeOk);
        });
        TcpSocket client;
        HRESULT hr = client.Connect(bound);
        if(SUCCEEDED(hr)) {
            (void)client.SetReceiveTimeout(3000);
            (void)client.SetSendTimeout(3000);
            TlsClient tls;
            hr = tls.Handshake(client, host, options);
            tls.Close();
        }
        client.Close();
        server.join();
        // 证书校验发生在 TLS 握手密码学完成之后（手动验证模式），服务端应完成握手。
        CHECK(serverHandshakeOk);
        return hr;
    };

    // 默认策略：本地自签证书链不受信任，必须失败（不能仅建立加密通道就放行）。
    const HRESULT defaultHr = runCase("localhost", TlsClientOptions{});
    CHECK(FAILED(defaultHr));
    CHECK(defaultHr != static_cast<HRESULT>(0x800B010Fu)); // 主机名匹配，失败来自证书链

    // 单独关闭链校验后验证主机名校验：localhost 匹配 CN，wrong.example 必须被拒绝。
    TlsClientOptions chainDisabled;
    chainDisabled.verifyCertificateChain = false;
    const HRESULT hostOkHr = runCase("localhost", chainDisabled);
    CHECK(SUCCEEDED(hostOkHr));
    const HRESULT hostMismatchHr = runCase("wrong.example", chainDisabled);
    CHECK(hostMismatchHr == static_cast<HRESULT>(0x800B010Fu)); // CERT_E_CN_NO_MATCH

    // 显式关闭全部验证（仅用于本地调试/测试）才允许自签 + 不匹配主机名。
    TlsClientOptions insecure;
    insecure.verifyCertificateChain = false;
    insecure.verifyHostname = false;
    const HRESULT insecureHr = runCase("wrong.example", insecure);
    CHECK(SUCCEEDED(insecureHr));

    // HttpClient 默认同样强制 TLS 证书验证。
    {
        bool serverHandshakeOk = false;
        std::thread server([&]() {
            (void)runTlsServerConnection(listener, testCert.Cert, serverHandshakeOk);
        });
        HttpClient httpClient(3000);
        HttpResponse response;
        const HRESULT httpsHr = httpClient.Get(
            "https://127.0.0.1:" + std::to_string(bound.port) + "/", response);
        server.join();
        CHECK(FAILED(httpsHr));
        CHECK(serverHandshakeOk);
    }

    listener.Close();
}

void testTlsHandshakeCancellationAndTimeout() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 8, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));

    auto startSilentServer = [&]() {
        return std::thread([&]() {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) return;
            (void)conn.SetReceiveTimeout(2000);
            std::uint8_t buffer[512]{};
            for(;;) {
                std::size_t got = 0;
                if(FAILED(conn.Receive(buffer, sizeof(buffer), &got)) || got == 0) break;
            }
            conn.Close();
        });
    };

    // TLS 握手等待服务端响应时可被取消令牌及时中断。
    {
        std::thread server = startSilentServer();
        TcpSocket client;
        CHECK(SUCCEEDED(client.Connect(bound)));
        std::atomic<bool> cancelFlag{false};
        TlsClientOptions options;
        options.timeoutMilliseconds = 5000;
        options.cancelFlag = &cancelFlag;
        std::thread canceller([&]() {
            std::this_thread::sleep_for(std::chrono::milliseconds(120));
            cancelFlag.store(true, std::memory_order_release);
        });
        TlsClient tls;
        const auto started = std::chrono::steady_clock::now();
        const HRESULT hr = tls.Handshake(client, "localhost", options);
        const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - started).count();
        canceller.join();
        client.Close();
        server.join();
        CHECK(hr == HRESULT_FROM_WIN32(ERROR_CANCELLED));
        CHECK(elapsedMs < 2000);
    }

    // TLS 握手总超时控制：服务端不响应时按配置返回 ERROR_TIMEOUT。
    {
        std::thread server = startSilentServer();
        TcpSocket client;
        CHECK(SUCCEEDED(client.Connect(bound)));
        TlsClientOptions options;
        options.timeoutMilliseconds = 100;
        TlsClient tls;
        const auto started = std::chrono::steady_clock::now();
        const HRESULT hr = tls.Handshake(client, "localhost", options);
        const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - started).count();
        client.Close();
        server.join();
        CHECK(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(elapsedMs < 2000);
    }

    listener.Close();
}

void testFramedTransports() {
    using namespace G2E::net;

    ServerTransport server;
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));
    CHECK(bound.port != 0);
    CHECK(server.IsRunning());

    ClientTransport client;
    CHECK(SUCCEEDED(client.Connect(bound)));
    CHECK(client.IsConnected());

    ClientHandle clientId;
    CHECK(SUCCEEDED(server.Accept(clientId)));
    CHECK(clientId.isValid());
    CHECK(server.getClientCount() == 1);

    CHECK(SUCCEEDED(client.SendMessage("frame-1")));
    std::vector<std::uint8_t> bytes;
    CHECK(SUCCEEDED(server.ReceiveMessage(clientId, bytes)));
    CHECK(std::string(bytes.begin(), bytes.end()) == "frame-1");

    CHECK(SUCCEEDED(server.SendMessage(clientId, "reply-1")));
    std::string reply;
    CHECK(SUCCEEDED(client.ReceiveMessage(reply)));
    CHECK(reply == "reply-1");

    // 协议版本 / 消息类型 / 标志元数据通过传输层端到端保留。
    CHECK(SUCCEEDED(client.SendMessage("typed", MessageType::Control, 0x22)));
    CHECK(SUCCEEDED(server.ReceiveMessage(clientId, bytes)));
    CHECK(std::string(bytes.begin(), bytes.end()) == "typed");
    MessageFrameInfo receivedFrame;
    CHECK(SUCCEEDED(server.getLastReceivedFrame(clientId, &receivedFrame)));
    CHECK(receivedFrame.protocolVersion == kMessageProtocolVersion);
    CHECK(receivedFrame.type == MessageType::Control && receivedFrame.flags == 0x22);
    CHECK(SUCCEEDED(server.SendMessage(clientId, bytes.data(), bytes.size(), MessageType::User, 0x33)));
    CHECK(SUCCEEDED(client.ReceiveMessage(reply)));
    CHECK(reply == "typed");
    CHECK(client.getLastReceivedFrame().type == MessageType::User &&
          client.getLastReceivedFrame().flags == 0x33);

    // 允许零长度消息帧。
    CHECK(SUCCEEDED(client.SendMessage("")));
    bytes.assign(1, 0xAA);
    CHECK(SUCCEEDED(server.ReceiveMessage(clientId, bytes)));
    CHECK(bytes.empty());

    CHECK(SUCCEEDED(server.Broadcast(reinterpret_cast<const std::uint8_t*>("all"), 3)));
    CHECK(SUCCEEDED(client.ReceiveMessage(reply)));
    CHECK(reply == "all");

    CHECK(SUCCEEDED(server.Disconnect(clientId)));
    CHECK(server.getClientCount() == 0);
    CHECK(server.SendMessage(clientId, "x") == E_INVALIDARG);
    CHECK(server.ReceiveMessage(clientId, bytes) == E_INVALIDARG);
    CHECK(server.Disconnect(clientId) == E_INVALIDARG);
    client.Disconnect();
    CHECK(!client.IsConnected());
    server.Stop();
    CHECK(!server.IsRunning());
}

void testServerClientHandleIsolation() {
    using namespace G2E::net;

    ServerTransport server;
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));

    // 无效与越界句柄必须安全失败，而不是越界访问 Clients。
    std::vector<std::uint8_t> bytes;
    CHECK(!ClientHandle{}.isValid());
    CHECK(server.SendMessage(ClientHandle{}, "x") == E_INVALIDARG);
    CHECK(server.ReceiveMessage(ClientHandle{}, bytes) == E_INVALIDARG);
    CHECK(server.Disconnect(ClientHandle{}) == E_INVALIDARG);
    const ClientHandle outOfRange{1024u, 1u};
    CHECK(outOfRange.isValid());
    CHECK(server.SendMessage(outOfRange, "x") == E_INVALIDARG);
    CHECK(server.ReceiveMessage(outOfRange, bytes) == E_INVALIDARG);
    CHECK(server.Disconnect(outOfRange) == E_INVALIDARG);
    CHECK(server.Broadcast(reinterpret_cast<const std::uint8_t*>("none"), 4) == S_OK);
    CHECK(server.getClientCount() == 0);

    ClientTransport firstClient;
    CHECK(SUCCEEDED(firstClient.Connect(bound)));
    ClientHandle firstHandle;
    CHECK(SUCCEEDED(server.Accept(firstHandle)));
    CHECK(firstHandle.isValid());
    CHECK(server.getClientCount() == 1);

    CHECK(SUCCEEDED(server.Disconnect(firstHandle)));
    CHECK(server.getClientCount() == 0);
    CHECK(server.SendMessage(firstHandle, "stale") == E_INVALIDARG);
    CHECK(server.Disconnect(firstHandle) == E_INVALIDARG);
    firstClient.Disconnect();

    // 新连接复用已回收槽位后，旧句柄不能指向新连接。
    ClientTransport secondClient;
    CHECK(SUCCEEDED(secondClient.Connect(bound)));
    ClientHandle secondHandle;
    CHECK(SUCCEEDED(server.Accept(secondHandle)));
    CHECK(secondHandle.isValid());
    CHECK(secondHandle.Index == firstHandle.Index);
    CHECK(secondHandle.Generation != firstHandle.Generation);
    CHECK(secondHandle != firstHandle);
    CHECK(server.getClientCount() == 1);

    CHECK(server.SendMessage(firstHandle, "stale") == E_INVALIDARG);
    CHECK(server.Disconnect(firstHandle) == E_INVALIDARG);

    CHECK(SUCCEEDED(server.SendMessage(secondHandle, "fresh")));
    std::string message;
    CHECK(SUCCEEDED(secondClient.ReceiveMessage(message)));
    CHECK(message == "fresh");

    CHECK(SUCCEEDED(server.Disconnect(secondHandle)));
    secondClient.Disconnect();
    server.Stop();

    // Stop/Start 后新连接的 Generation 继续递增，旧句柄仍然失效。
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));
    ClientTransport thirdClient;
    CHECK(SUCCEEDED(thirdClient.Connect(bound)));
    ClientHandle thirdHandle;
    CHECK(SUCCEEDED(server.Accept(thirdHandle)));
    CHECK(thirdHandle.isValid());
    CHECK(thirdHandle.Generation != secondHandle.Generation);
    CHECK(server.SendMessage(secondHandle, "stale") == E_INVALIDARG);
    CHECK(server.SendMessage(firstHandle, "stale") == E_INVALIDARG);
    CHECK(SUCCEEDED(server.Disconnect(thirdHandle)));
    thirdClient.Disconnect();
    server.Stop();
}

void testServerSlotRecyclingStress() {
    using namespace G2E::net;

    ServerTransport server;
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 8, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));

    // 持续连接/断开/重连：槽位必须循环复用，而不是让 Clients 随连接次数增长。
    constexpr int kSequentialCycles = 64;
    ClientHandle firstHandle;
    std::uint32_t previousGeneration = 0;
    for(int i = 0; i < kSequentialCycles; ++i) {
        TcpSocket client;
        CHECK(SUCCEEDED(client.Open()));
        CHECK(SUCCEEDED(client.SetReceiveTimeout(1000)));
        CHECK(SUCCEEDED(client.Connect(bound)));

        ClientHandle handle;
        CHECK(SUCCEEDED(server.Accept(handle)));
        CHECK(handle.isValid());
        CHECK(handle.Index == 0);
        if(i == 0) {
            firstHandle = handle;
        } else {
            CHECK(handle.Generation != previousGeneration);
        }
        previousGeneration = handle.Generation;
        CHECK(server.getClientCount() == 1);

        CHECK(SUCCEEDED(server.Disconnect(handle)));
        CHECK(server.getClientCount() == 0);
        CHECK(!server.isClientActive(handle));
        CHECK(server.SendMessage(handle, "stale") == E_INVALIDARG);
        CHECK(server.Disconnect(handle) == E_INVALIDARG);
        client.Close();
    }
    CHECK(server.SendMessage(firstHandle, "stale") == E_INVALIDARG);
    CHECK(server.Disconnect(firstHandle) == E_INVALIDARG);

    const ServerTransportStats sequentialStats = server.getStats();
    CHECK(sequentialStats.acceptedClients == static_cast<std::uint64_t>(kSequentialCycles));
    CHECK(sequentialStats.disconnectedClients == static_cast<std::uint64_t>(kSequentialCycles));
    CHECK(sequentialStats.allocatedClientSlots == 1);
    CHECK(sequentialStats.reusedClientSlots == static_cast<std::uint64_t>(kSequentialCycles - 1));

    // 多槽位场景：断开其中一个槽位后新连接复用同一索引，其他槽位不受影响，旧句柄失效。
    ClientTransport clientA;
    ClientTransport clientB;
    CHECK(SUCCEEDED(clientA.Connect(bound)));
    CHECK(SUCCEEDED(clientB.Connect(bound)));

    ClientHandle handleA;
    ClientHandle handleB;
    CHECK(SUCCEEDED(server.Accept(handleA)));
    CHECK(SUCCEEDED(server.Accept(handleB)));
    CHECK(handleA.isValid() && handleB.isValid());
    CHECK(handleA.Index != handleB.Index);
    CHECK(server.getClientCount() == 2);

    CHECK(SUCCEEDED(server.Disconnect(handleA)));
    ClientTransport clientC;
    CHECK(SUCCEEDED(clientC.Connect(bound)));
    ClientHandle handleC;
    CHECK(SUCCEEDED(server.Accept(handleC)));
    CHECK(handleC.isValid());
    CHECK(handleC.Index == handleA.Index);
    CHECK(handleC.Generation != handleA.Generation);
    CHECK(!server.isClientActive(handleA));
    CHECK(server.isClientActive(handleB));
    CHECK(server.isClientActive(handleC));
    CHECK(server.getClientCount() == 2);

    CHECK(server.SendMessage(handleA, "stale") == E_INVALIDARG);
    CHECK(SUCCEEDED(server.SendMessage(handleB, "slot-b")));
    std::string message;
    CHECK(SUCCEEDED(clientB.ReceiveMessage(message)));
    CHECK(message == "slot-b");
    CHECK(SUCCEEDED(server.SendMessage(handleC, "slot-c")));
    CHECK(SUCCEEDED(clientC.ReceiveMessage(message)));
    CHECK(message == "slot-c");

    CHECK(SUCCEEDED(server.Disconnect(handleB)));
    CHECK(SUCCEEDED(server.Disconnect(handleC)));
    clientA.Disconnect();
    clientB.Disconnect();
    clientC.Disconnect();
    CHECK(server.getClientCount() == 0);

    const ServerTransportStats finalStats = server.getStats();
    CHECK(finalStats.allocatedClientSlots == 2);
    CHECK(finalStats.reusedClientSlots == static_cast<std::uint64_t>(kSequentialCycles + 1));
    server.Stop();
}

void testServerAcceptAllocationFailure() {
#ifdef G2E_SERVER_TRANSPORT_TESTING
    using namespace G2E::net;

    ServerTransport server;
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));

    TcpSocket client;
    CHECK(SUCCEEDED(client.Open()));
    CHECK(SUCCEEDED(client.SetReceiveTimeout(1000)));
    CHECK(SUCCEEDED(client.Connect(bound)));

    ServerTransportTestHooks::Reset();
    ServerTransportTestHooks::FailNextSlotAllocation.store(true);
    ClientHandle handle{0, 1}; // 预先放入看似有效的句柄，失败后必须被清为无效
    CHECK(handle.isValid());
    CHECK(server.Accept(handle) == E_OUTOFMEMORY);
    CHECK(!handle.isValid());
    CHECK(ServerTransportTestHooks::InjectedSlotAllocationFailures.load() == 1);
    CHECK(server.getClientCount() == 0);
    CHECK(server.SendMessage(handle, "x") == E_INVALIDARG);
    CHECK(server.Disconnect(handle) == E_INVALIDARG);

    // 槽位分配失败后已接受的连接应被 TcpSocket RAII 关闭：客户端读取应看到 EOF 而非超时。
    std::uint8_t buffer[16]{};
    std::size_t received = 0;
    const HRESULT recvHr = client.Receive(buffer, sizeof(buffer), &received);
    CHECK(SUCCEEDED(recvHr));
    CHECK(received == 0);

    // 关闭注入后再次 Accept 应成功且从槽位 0 开始，证明没有半初始化记录残留。
    ServerTransportTestHooks::Reset();
    TcpSocket client2;
    CHECK(SUCCEEDED(client2.Open()));
    CHECK(SUCCEEDED(client2.Connect(bound)));
    ClientHandle handle2;
    CHECK(SUCCEEDED(server.Accept(handle2)));
    CHECK(handle2.isValid());
    CHECK(handle2.Index == 0);
    CHECK(server.getClientCount() == 1);
    CHECK(SUCCEEDED(server.Disconnect(handle2)));

    client2.Close();
    client.Close();
    server.Stop();
#endif
}

void testRemoteSession() {
    using namespace G2E::net;

    ServerTransport server;
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));

    RemoteSession session;
    CHECK(!session.IsActive());
    CHECK(session.getState() == RemoteSessionState::Idle);
    CHECK(SUCCEEDED(session.Start(bound)));
    CHECK(session.IsActive());
    CHECK(session.getState() == RemoteSessionState::Connected);
    CHECK(session.getLastResult() == S_OK && session.getStartCount() == 1);
    ClientHandle clientId;
    CHECK(SUCCEEDED(server.Accept(clientId)));
    CHECK(clientId.isValid());
    CHECK(session.IsActive());
    CHECK(SUCCEEDED(session.SendMessage("remote")));
    std::string message;
    CHECK(SUCCEEDED(server.ReceiveMessage(clientId, message)));
    CHECK(message == "remote");
    CHECK(SUCCEEDED(server.SendMessage(clientId, "back")));
    CHECK(SUCCEEDED(session.ReceiveMessage(message)));
    CHECK(message == "back");
    session.Stop();
    CHECK(!session.IsActive());
    CHECK(session.getState() == RemoteSessionState::Disconnected);
    CHECK(FAILED(session.Start(NetEndpoint{})));
    CHECK(session.getState() == RemoteSessionState::Failed &&
          FAILED(session.getLastResult()) && session.getStartCount() == 2);
    server.Stop();
}

void testLocalSession() {
    using namespace G2E::net;

    LocalSession local;
    CHECK(!local.IsActive());
    CHECK(local.getState() == LocalSessionState::Idle);
    CHECK(SUCCEEDED(local.Start()));
    CHECK(local.IsActive());
    CHECK(local.getState() == LocalSessionState::Active);
    CHECK(local.getLastResult() == S_OK && local.getStartCount() == 1);
    CHECK(local.getServerClientId().isValid());
    CHECK(local.getServer().getClientCount() == 1);

    CHECK(SUCCEEDED(local.SendToServer("local-request")));
    std::string message;
    CHECK(SUCCEEDED(local.ReceiveFromClient(message)));
    CHECK(message == "local-request");

    CHECK(SUCCEEDED(local.SendToClient("local-response")));
    CHECK(SUCCEEDED(local.ReceiveFromServer(message)));
    CHECK(message == "local-response");

    local.Stop();
    CHECK(!local.IsActive());
    CHECK(local.getState() == LocalSessionState::Stopped);
    CHECK(SUCCEEDED(local.Start()));
    CHECK(local.IsActive());
    CHECK(local.getStartCount() == 2);
    local.Stop();
}

void testSessionAdapters() {
    using namespace G2E::net;
    using G2E::GameSession;

    // 本地单人：GameSession + LocalSessionBackend 统一走主端点与本地服务器端点。
    GameSession local(G2E::Session::createLocal("adapter-local", 60).getConfig());
    local.setBackend(createLocalSessionBackend());
    CHECK(local.hasBackend() && std::string(local.getBackendName()) == "local");
    CHECK(local.getKind() == G2E::SessionKind::Local);
    CHECK(local.start() == S_OK && local.isActive());
    CHECK(local.sendMessage("adapter-request") == S_OK);
    std::string message;
    CHECK(local.receiveFromClient(message) == S_OK && message == "adapter-request");
    CHECK(local.sendToClient("adapter-response") == S_OK);
    CHECK(local.receiveMessage(message) == S_OK && message == "adapter-response");
    local.stop();
    CHECK(local.getState() == G2E::SessionState::Stopped && !local.isActive());
    CHECK(local.reset() && local.start() == S_OK && local.isActive());
    local.stop();

    // 远程客户端：同一 GameSession 接口 + RemoteSessionBackend；服务器侧端点默认不支持。
    ServerTransport server;
    CHECK(SUCCEEDED(server.Start(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(server.GetLocalEndpoint(&bound)));

    GameSession remote(G2E::Session::createClient("adapter-remote", 60).getConfig());
    remote.setBackend(createRemoteSessionBackend(bound, true));
    CHECK(remote.hasBackend() && std::string(remote.getBackendName()) == "remote");
    CHECK(remote.getKind() == G2E::SessionKind::Client);
    CHECK(remote.start() == S_OK && remote.isActive());
    ClientHandle clientId;
    CHECK(SUCCEEDED(server.Accept(clientId)) && clientId.isValid());
    CHECK(remote.sendMessage("remote-adapter") == S_OK);
    message.clear();
    CHECK(SUCCEEDED(server.ReceiveMessage(clientId, message)) && message == "remote-adapter");
    CHECK(SUCCEEDED(server.SendMessage(clientId, "remote-back")));
    message.clear();
    CHECK(remote.receiveMessage(message) == S_OK && message == "remote-back");
    CHECK(remote.sendToClient("unsupported") == E_NOTIMPL);
    std::vector<std::uint8_t> clientSide;
    CHECK(remote.receiveFromClient(clientSide) == E_NOTIMPL);
    remote.stop();
    CHECK(remote.getState() == G2E::SessionState::Stopped && !remote.isActive());
    server.Stop();

    // 无效远端端点：启动失败并进入 Failed，reset 后可重新配置。
    GameSession invalidRemote(G2E::Session::createClient("adapter-invalid", 60).getConfig());
    invalidRemote.setBackend(createRemoteSessionBackend(NetEndpoint{}, true));
    CHECK(invalidRemote.start() == E_INVALIDARG);
    CHECK(invalidRemote.getState() == G2E::SessionState::Failed);
    CHECK(invalidRemote.reset() && invalidRemote.getState() == G2E::SessionState::Created);
}

void testTcpNonBlockingSend() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    TcpSocket client;
    TcpSocket accepted;
    CHECK(SUCCEEDED(client.Connect(bound)));
    CHECK(SUCCEEDED(listener.Accept(accepted)));
    CHECK(SUCCEEDED(client.SetNonBlocking(true)));
    CHECK(client.isNonBlocking());
    CHECK(SUCCEEDED(accepted.SetNonBlocking(true)));

    auto drainAtLeast = [&](TcpSocket& reader, TcpSocket& writer,
                            std::vector<std::uint8_t>& out, std::size_t expected) {
        std::uint8_t buffer[4096]{};
        for(int spin = 0; spin < 10000; ++spin) {
            if(writer.HasPendingSend()) {
                const HRESULT flushHr = writer.FlushPendingSend();
                if(FAILED(flushHr)) return false;
            }
            std::size_t received = 0;
            const HRESULT readHr = reader.Receive(buffer, sizeof(buffer), &received);
            if(SUCCEEDED(readHr) && received > 0) {
                out.insert(out.end(), buffer, buffer + received);
            } else if(FAILED(readHr) && readHr != HRESULT_FROM_WIN32(WSAEWOULDBLOCK)) {
                return false;
            }
            if(out.size() >= expected && !writer.HasPendingSend()) return true;
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        return false;
    };

    const char small[] = "queued";
    CHECK(SUCCEEDED(client.QueueSend(reinterpret_cast<const std::uint8_t*>(small), 6)));
    CHECK(client.HasPendingSend());
    CHECK(client.getPendingSendBytes() == 6);
    std::vector<std::uint8_t> smallReceived;
    CHECK(drainAtLeast(accepted, client, smallReceived, 6));
    CHECK(smallReceived.size() == 6);
    CHECK(std::memcmp(smallReceived.data(), small, 6) == 0);

    // 非阻塞 SendAll：数据先进入待发送队列；WSAEWOULDBLOCK 时保留偏移并返回 S_FALSE，
    // 等待可写事件/FlushPendingSend 后可完整送达，不丢字节、不重复。
    std::vector<std::uint8_t> payload(2u * 1024u * 1024u, 0x5A);
    const HRESULT sendHr = client.SendAll(payload.data(), payload.size());
    CHECK(sendHr == S_OK || sendHr == S_FALSE);
    if(sendHr == S_FALSE) CHECK(client.HasPendingSend());
    bool writable = false;
    CHECK(SUCCEEDED(client.WaitWritable(0, &writable)));

    std::vector<std::uint8_t> largeReceived;
    largeReceived.reserve(payload.size());
    CHECK(drainAtLeast(accepted, client, largeReceived, payload.size()));
    CHECK(largeReceived.size() == payload.size());
    if(largeReceived.size() == payload.size()) {
        CHECK(std::memcmp(largeReceived.data(), payload.data(), payload.size()) == 0);
    }
    CHECK(!client.HasPendingSend());
    CHECK(client.getPendingSendBytes() == 0);

    client.Close();
    CHECK(!client.isNonBlocking());
    CHECK(client.WaitWritable(0, &writable) == E_UNEXPECTED);
    accepted.Close();
    listener.Close();
}

void testMessageFramingSecurity() {
    using namespace G2E::net;

    const char payloadText[] = "framed";
    std::vector<std::uint8_t> frame;
    CHECK(SUCCEEDED(detail::buildFramedMessage(
        reinterpret_cast<const std::uint8_t*>(payloadText), 6,
        MessageType::Control, 0x1234, kMessageProtocolVersion, &frame)));
    CHECK(frame.size() == kMessageFrameHeaderBytes + 6);

    // 参数校验：超长 payload、未知版本、非法类型在发起 I/O 前拒绝。
    std::vector<std::uint8_t> rejected;
    CHECK(detail::buildFramedMessage(reinterpret_cast<const std::uint8_t*>(payloadText), 6,
                                     MessageType::Binary, 0, kMessageProtocolVersion, nullptr) == E_INVALIDARG);
    CHECK(detail::buildFramedMessage(reinterpret_cast<const std::uint8_t*>(payloadText),
                                     kMaxMessageBytes + 1, MessageType::Binary, 0,
                                     kMessageProtocolVersion, &rejected) == E_INVALIDARG);
    CHECK(detail::buildFramedMessage(reinterpret_cast<const std::uint8_t*>(payloadText), 6,
                                     static_cast<MessageType>(0xFF), 0,
                                     kMessageProtocolVersion, &rejected) == E_INVALIDARG);
    CHECK(detail::buildFramedMessage(reinterpret_cast<const std::uint8_t*>(payloadText), 6,
                                     MessageType::Binary, 0,
                                     static_cast<std::uint8_t>(kMessageProtocolVersion + 1), &rejected) == E_INVALIDARG);

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    TcpSocket sender;
    TcpSocket receiver;
    CHECK(SUCCEEDED(sender.Connect(bound)));
    CHECK(SUCCEEDED(listener.Accept(receiver)));
    CHECK(SUCCEEDED(sender.SetSendTimeout(1000)));
    CHECK(SUCCEEDED(receiver.SetReceiveTimeout(1000)));

    CHECK(SUCCEEDED(sender.SendAll(frame.data(), frame.size())));
    std::vector<std::uint8_t> received;
    MessageFrameInfo info;
    CHECK(SUCCEEDED(detail::receiveFramed(receiver, received, &info)));
    CHECK(received.size() == 6 && std::memcmp(received.data(), payloadText, 6) == 0);
    CHECK(info.protocolVersion == kMessageProtocolVersion);
    CHECK(info.type == MessageType::Control);
    CHECK(info.flags == 0x1234);

    // 非法版本 / 超长长度 / 非法类型：均返回协议错误，不分配巨量缓冲。
    const std::uint8_t badVersion[8] = {0, 0, 0, 0, 99, 0, 0, 0};
    CHECK(SUCCEEDED(sender.SendAll(badVersion, sizeof(badVersion))));
    CHECK(detail::receiveFramed(receiver, received) == HRESULT_FROM_WIN32(ERROR_INVALID_DATA));

    const std::uint32_t oversize = static_cast<std::uint32_t>(kMaxMessageBytes + 1u);
    const std::uint8_t badLength[8] = {
        static_cast<std::uint8_t>(oversize & 0xFFu),
        static_cast<std::uint8_t>((oversize >> 8) & 0xFFu),
        static_cast<std::uint8_t>((oversize >> 16) & 0xFFu),
        static_cast<std::uint8_t>((oversize >> 24) & 0xFFu),
        kMessageProtocolVersion, 0, 0, 0
    };
    CHECK(SUCCEEDED(sender.SendAll(badLength, sizeof(badLength))));
    CHECK(detail::receiveFramed(receiver, received) == HRESULT_FROM_WIN32(ERROR_INVALID_DATA));

    const std::uint8_t badType[8] = {0, 0, 0, 0, kMessageProtocolVersion, 0xFF, 0, 0};
    CHECK(SUCCEEDED(sender.SendAll(badType, sizeof(badType))));
    CHECK(detail::receiveFramed(receiver, received) == HRESULT_FROM_WIN32(ERROR_INVALID_DATA));

    const char finalPayload[] = "ok";
    CHECK(SUCCEEDED(detail::sendFramed(sender,
        reinterpret_cast<const std::uint8_t*>(finalPayload), 2, MessageType::Text, 7)));
    CHECK(SUCCEEDED(detail::receiveFramed(receiver, received, &info)));
    CHECK(received.size() == 2 && std::memcmp(received.data(), finalPayload, 2) == 0);
    CHECK(info.type == MessageType::Text && info.flags == 7);

    sender.Close();
    receiver.Close();
    listener.Close();
}

void testReliableUdpProtocol() {
    using namespace G2E::net;

    ReliableUdpConfig config;
    config.mtu = 128;
    config.retransmitTimeoutMs = 100;
    config.maxRetries = 2;
    config.maxBufferedPackets = 8;
    config.adaptiveRto = false; // 本节验证固定超时语义；RTT/RTO 自适应另见 testReliableUdpAdvanced

    ReliableUdp sender(config);
    ReliableUdp receiver(config);
    CHECK(sender.getMaxPayloadBytes() == 128 - kReliableUdpHeaderBytes);
    CHECK(sender.getNextSendSequence() == 1);
    CHECK(receiver.getNextDeliverSequence() == 1);

    std::vector<std::vector<std::uint8_t>> datagrams;
    std::vector<std::vector<std::uint8_t>> messages;
    std::uint32_t seq = 0;
    const std::string hello = "hello";
    CHECK(SUCCEEDED(sender.queueMessage(
        reinterpret_cast<const std::uint8_t*>(hello.data()), hello.size(), &seq)));
    CHECK(seq == 1 && sender.getPendingSendCount() == 1);
    CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)));
    CHECK(datagrams.size() == 1);
    const std::vector<std::uint8_t> firstDatagram = datagrams[0];

    CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
    CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
    CHECK(messages.size() == 1 && std::string(messages[0].begin(), messages[0].end()) == hello);
    CHECK(receiver.getStats().receivedPackets == 1);
    CHECK(receiver.getStats().duplicatePackets == 0);
    CHECK(receiver.getStats().outOfOrderPackets == 0);

    // ACK 返回发送端并释放待确认队列。
    CHECK(SUCCEEDED(receiver.collectOutgoing(0, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
    CHECK(sender.getPendingSendCount() == 0);
    CHECK(sender.getStats().acknowledgedPackets == 1);
    CHECK(receiver.getStats().ackPacketsSent == 1);

    // 重复数据报：不重复交付，但重新发送 ACK 帮助对端停止重传。
    CHECK(SUCCEEDED(receiver.processDatagram(firstDatagram.data(), firstDatagram.size(), 1)));
    CHECK(receiver.getStats().duplicatePackets == 1);
    CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
    CHECK(messages.empty());

    // 乱序到达：先收 seq3，再收 seq2；按序一起交付。
    const std::string m2 = "second";
    const std::string m3 = "third";
    CHECK(SUCCEEDED(sender.queueMessage(
        reinterpret_cast<const std::uint8_t*>(m2.data()), m2.size(), &seq)));
    CHECK(seq == 2);
    CHECK(SUCCEEDED(sender.queueMessage(
        reinterpret_cast<const std::uint8_t*>(m3.data()), m3.size(), &seq)));
    CHECK(seq == 3);
    CHECK(SUCCEEDED(sender.collectOutgoing(10, datagrams)));
    CHECK(datagrams.size() == 2);
    CHECK(SUCCEEDED(receiver.processDatagram(datagrams[1].data(), datagrams[1].size(), 10)));
    CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
    CHECK(messages.empty());
    CHECK(receiver.getStats().outOfOrderPackets == 1);
    CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 11)));
    CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
    CHECK(messages.size() == 2);
    CHECK(messages.size() == 2 &&
          std::string(messages[0].begin(), messages[0].end()) == m2 &&
          std::string(messages[1].begin(), messages[1].end()) == m3);
    CHECK(receiver.getNextDeliverSequence() == 4);
    CHECK(SUCCEEDED(receiver.collectOutgoing(11, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 11)));
    CHECK(sender.getPendingSendCount() == 0);

    // 超时重传与最大重试后的丢包检测。
    const std::string lost = "lost";
    CHECK(SUCCEEDED(sender.queueMessage(
        reinterpret_cast<const std::uint8_t*>(lost.data()), lost.size(), &seq)));
    CHECK(seq == 4);
    CHECK(SUCCEEDED(sender.collectOutgoing(1000, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(SUCCEEDED(sender.collectOutgoing(1050, datagrams)));
    CHECK(datagrams.empty());
    CHECK(SUCCEEDED(sender.collectOutgoing(1100, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(sender.getStats().retransmittedPackets == 1);
    CHECK(SUCCEEDED(sender.collectOutgoing(1200, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(sender.getStats().retransmittedPackets == 2);
    CHECK(SUCCEEDED(sender.collectOutgoing(1300, datagrams)));
    CHECK(datagrams.empty());
    CHECK(sender.getStats().lostPackets == 1);
    CHECK(sender.getPendingSendCount() == 0);

    // 非法协议版本与超限 payload。
    std::vector<std::uint8_t> bad(kReliableUdpHeaderBytes, 0);
    bad[0] = static_cast<std::uint8_t>(kReliableUdpProtocolVersion + 1);
    CHECK(receiver.processDatagram(bad.data(), bad.size(), 2000) == HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    CHECK(receiver.getStats().invalidPackets == 1);

    std::vector<std::uint8_t> tooBig(sender.getMaxMessageBytes() + 1, 0);
    CHECK(sender.queueMessage(tooBig.data(), tooBig.size()) == E_INVALIDARG);

    // ACK 位图确认部分乱序包：seq3+seq1 到达后只确认 3/1，seq2 仍需重传。
    ReliableUdp s2(config);
    ReliableUdp r2(config);
    CHECK(SUCCEEDED(s2.queueMessage(reinterpret_cast<const std::uint8_t*>("1"), 1)));
    CHECK(SUCCEEDED(s2.queueMessage(reinterpret_cast<const std::uint8_t*>("2"), 1)));
    CHECK(SUCCEEDED(s2.queueMessage(reinterpret_cast<const std::uint8_t*>("3"), 1)));
    CHECK(SUCCEEDED(s2.collectOutgoing(0, datagrams)));
    CHECK(datagrams.size() == 3);
    const std::vector<std::uint8_t> seq2Datagram = datagrams[1];
    CHECK(SUCCEEDED(r2.processDatagram(datagrams[2].data(), datagrams[2].size(), 1)));
    CHECK(SUCCEEDED(r2.processDatagram(datagrams[0].data(), datagrams[0].size(), 2)));
    CHECK(SUCCEEDED(r2.takeReceivedMessages(messages)));
    CHECK(messages.size() == 1 && messages[0].size() == 1 && messages[0][0] == '1');
    CHECK(SUCCEEDED(r2.collectOutgoing(2, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(SUCCEEDED(s2.processDatagram(datagrams[0].data(), datagrams[0].size(), 2)));
    CHECK(s2.getPendingSendCount() == 1);
    CHECK(s2.getStats().acknowledgedPackets == 2);

    CHECK(SUCCEEDED(r2.processDatagram(seq2Datagram.data(), seq2Datagram.size(), 3)));
    CHECK(SUCCEEDED(r2.takeReceivedMessages(messages)));
    CHECK(messages.size() == 2 && messages[0].size() == 1 && messages[0][0] == '2' &&
          messages[1].size() == 1 && messages[1][0] == '3');
    CHECK(SUCCEEDED(r2.collectOutgoing(3, datagrams)));
    CHECK(datagrams.size() == 1);
    CHECK(SUCCEEDED(s2.processDatagram(datagrams[0].data(), datagrams[0].size(), 3)));
    CHECK(s2.getPendingSendCount() == 0);
    CHECK(s2.getStats().acknowledgedPackets == 3);

    // 配置默认值与归一化：交付队列上限（消息数 / 字节数）。
    {
        const ReliableUdpConfig defaults;
        CHECK(defaults.maxDeliveredMessages == 512);
        CHECK(defaults.maxDeliveredBytes == 4u * 1024u * 1024u);

        ReliableUdpConfig normConfig;
        normConfig.maxDeliveredMessages = 0;
        normConfig.maxDeliveredBytes = 0;
        const ReliableUdp normalized(normConfig);
        CHECK(normalized.getConfig().maxDeliveredMessages == 1);
        CHECK(normalized.getConfig().maxDeliveredBytes == normalized.getMaxPayloadBytes());

        normConfig.maxDeliveredBytes = 1; // 小于单包最大 payload：提升到单包上限
        const ReliableUdp clamped(normConfig);
        CHECK(clamped.getConfig().maxDeliveredBytes == clamped.getMaxPayloadBytes());
        CHECK(clamped.getDeliveredMessageCount() == 0 && clamped.getDeliveredByteCount() == 0);
    }

    // 交付队列消息数上限：未取走时拒绝接收且不确认，取走后重传可继续交付（含乱序链）。
    {
        ReliableUdpConfig countConfig = config;
        countConfig.maxDeliveredMessages = 3;
        countConfig.maxDeliveredBytes = 4u * 1024u * 1024u;
        ReliableUdp cs(countConfig);
        ReliableUdp cr(countConfig);
        const char payloads[5] = {'a', 'b', 'c', 'd', 'e'};
        for(char ch : payloads) {
            CHECK(SUCCEEDED(cs.queueMessage(reinterpret_cast<const std::uint8_t*>(&ch), 1)));
        }
        CHECK(SUCCEEDED(cs.collectOutgoing(0, datagrams)));
        CHECK(datagrams.size() == 5);
        for(std::size_t index = 0; index < datagrams.size(); ++index) {
            CHECK(SUCCEEDED(cr.processDatagram(datagrams[index].data(), datagrams[index].size(), index)));
        }
        // 前 3 条交付；第 4 条因队列满被拒且未确认；第 5 条进入乱序缓冲。
        CHECK(cr.getDeliveredMessageCount() == 3);
        CHECK(cr.getDeliveredByteCount() == 3);
        CHECK(cr.getNextDeliverSequence() == 4);
        CHECK(cr.getStats().droppedPackets == 1);
        CHECK(cr.getStats().deliveredDroppedPackets == 1);
        CHECK(SUCCEEDED(cr.takeReceivedMessages(messages)));
        CHECK(messages.size() == 3);
        CHECK(messages.size() == 3 && messages[0][0] == 'a' && messages[1][0] == 'b' &&
              messages[2][0] == 'c');
        CHECK(cr.getDeliveredMessageCount() == 0 && cr.getDeliveredByteCount() == 0);
        // 发送端重传第 4 条：连同已缓冲的第 5 条一起交付，不超过上限。
        CHECK(SUCCEEDED(cr.processDatagram(datagrams[3].data(), datagrams[3].size(), 10)));
        CHECK(cr.getDeliveredMessageCount() == 2);
        CHECK(cr.getDeliveredByteCount() == 2);
        CHECK(cr.getStats().deliveredDroppedPackets == 1);
        CHECK(SUCCEEDED(cr.takeReceivedMessages(messages)));
        CHECK(messages.size() == 2 && messages[0][0] == 'd' && messages[1][0] == 'e');
        CHECK(cr.getNextDeliverSequence() == 6);
        cr.reset();
        CHECK(cr.getDeliveredMessageCount() == 0 && cr.getDeliveredByteCount() == 0);
    }

    // 交付队列字节数上限：整条乱序链一起判断，放不下时整包拒绝（不拆分交付）。
    {
        ReliableUdpConfig byteConfig = config;
        byteConfig.maxDeliveredMessages = 100;
        byteConfig.maxDeliveredBytes = static_cast<std::uint32_t>(byteConfig.mtu - kReliableUdpHeaderBytes) * 2u;
        ReliableUdp bs(byteConfig);
        ReliableUdp br(byteConfig);
        const std::vector<std::uint8_t> chunk(100, 0x5A);
        for(int i = 0; i < 3; ++i) {
            CHECK(SUCCEEDED(bs.queueMessage(chunk.data(), chunk.size())));
        }
        CHECK(SUCCEEDED(bs.collectOutgoing(0, datagrams)));
        CHECK(datagrams.size() == 3);
        for(std::size_t index = 0; index < datagrams.size(); ++index) {
            CHECK(SUCCEEDED(br.processDatagram(datagrams[index].data(), datagrams[index].size(), index)));
        }
        // 2×100 字节在上限内，第 3 条超出字节上限被拒。
        CHECK(br.getDeliveredMessageCount() == 2);
        CHECK(br.getDeliveredByteCount() == 200);
        CHECK(br.getNextDeliverSequence() == 3);
        CHECK(br.getStats().droppedPackets == 1);
        CHECK(br.getStats().deliveredDroppedPackets == 1);
        CHECK(SUCCEEDED(br.takeReceivedMessages(messages)));
        CHECK(messages.size() == 2 && messages[0].size() == 100 && messages[1].size() == 100);
        CHECK(br.getDeliveredByteCount() == 0);
        // 重传第 3 条后字节计数重新累计，取走后归零。
        CHECK(SUCCEEDED(br.processDatagram(datagrams[2].data(), datagrams[2].size(), 10)));
        CHECK(br.getDeliveredMessageCount() == 1 && br.getDeliveredByteCount() == 100);
        CHECK(SUCCEEDED(br.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && messages[0].size() == 100);
        CHECK(br.getNextDeliverSequence() == 4);
        CHECK(br.getDeliveredByteCount() == 0);
    }

    // 补齐序号会解开乱序链：整条链放不下时拒绝该包，保持乱序缓冲等待重传。
    {
        ReliableUdpConfig chainConfig = config;
        chainConfig.maxDeliveredMessages = 2;
        chainConfig.maxDeliveredBytes = 4u * 1024u * 1024u;
        ReliableUdp chs(chainConfig);
        ReliableUdp chr(chainConfig);
        CHECK(SUCCEEDED(chs.queueMessage(reinterpret_cast<const std::uint8_t*>("x"), 1)));
        CHECK(SUCCEEDED(chs.queueMessage(reinterpret_cast<const std::uint8_t*>("y"), 1)));
        CHECK(SUCCEEDED(chs.queueMessage(reinterpret_cast<const std::uint8_t*>("z"), 1)));
        CHECK(SUCCEEDED(chs.collectOutgoing(0, datagrams)));
        CHECK(datagrams.size() == 3);
        // 先收 seq3（乱序缓冲），再收 seq1（交付 1 条，seq2 缺失停止）。
        CHECK(SUCCEEDED(chr.processDatagram(datagrams[2].data(), datagrams[2].size(), 1)));
        CHECK(SUCCEEDED(chr.processDatagram(datagrams[0].data(), datagrams[0].size(), 2)));
        CHECK(chr.getDeliveredMessageCount() == 1);
        CHECK(chr.getNextDeliverSequence() == 2);
        // seq2 到达：链为 seq2+seq3 共 2 条，1+2 > 2 → 拒绝且不确认。
        CHECK(SUCCEEDED(chr.processDatagram(datagrams[1].data(), datagrams[1].size(), 3)));
        CHECK(chr.getDeliveredMessageCount() == 1);
        CHECK(chr.getNextDeliverSequence() == 2);
        CHECK(chr.getStats().deliveredDroppedPackets == 1);
        CHECK(SUCCEEDED(chr.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && messages[0][0] == 'x');
        // 取走后重传 seq2：整条链 2 条可交付。
        CHECK(SUCCEEDED(chr.processDatagram(datagrams[1].data(), datagrams[1].size(), 4)));
        CHECK(chr.getDeliveredMessageCount() == 2 && chr.getDeliveredByteCount() == 2);
        CHECK(SUCCEEDED(chr.takeReceivedMessages(messages)));
        CHECK(messages.size() == 2 && messages[0][0] == 'y' && messages[1][0] == 'z');
        CHECK(chr.getNextDeliverSequence() == 4);
    }

    // 校验顺序：未经完整校验的数据包不得修改发送队列/ACK 状态。
    {
        auto writeLE16 = [](std::vector<std::uint8_t>& packet, std::size_t offset, std::uint16_t value) {
            packet[offset] = static_cast<std::uint8_t>(value & 0xFFu);
            packet[offset + 1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
        };
        auto writeLE32 = [](std::vector<std::uint8_t>& packet, std::size_t offset, std::uint32_t value) {
            packet[offset] = static_cast<std::uint8_t>(value & 0xFFu);
            packet[offset + 1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
            packet[offset + 2] = static_cast<std::uint8_t>((value >> 16) & 0xFFu);
            packet[offset + 3] = static_cast<std::uint8_t>((value >> 24) & 0xFFu);
        };
        auto makePacket = [&writeLE16, &writeLE32](ReliablePacketType type, std::uint32_t seq,
                                                   std::uint32_t ack, std::uint32_t bits,
                                                   const std::vector<std::uint8_t>& payload) {
            std::vector<std::uint8_t> packet(kReliableUdpHeaderBytes + payload.size(), 0);
            packet[0] = kReliableUdpProtocolVersion;
            packet[1] = static_cast<std::uint8_t>(type);
            writeLE32(packet, 4, seq);
            writeLE32(packet, 8, ack);
            writeLE32(packet, 12, bits);
            writeLE16(packet, 16, static_cast<std::uint16_t>(payload.size()));
            if(!payload.empty()) {
                std::memcpy(packet.data() + kReliableUdpHeaderBytes, payload.data(), payload.size());
            }
            return packet;
        };
        const HRESULT invalidData = HRESULT_FROM_WIN32(ERROR_INVALID_DATA);

        ReliableUdp vs(config);
        ReliableUdp vr(config);
        // 发送端 1 条待确认消息；接收端产生对应的合法 ACK。
        CHECK(SUCCEEDED(vs.queueMessage(reinterpret_cast<const std::uint8_t*>("a"), 1)));
        CHECK(SUCCEEDED(vs.collectOutgoing(0, datagrams)));
        CHECK(datagrams.size() == 1);
        CHECK(SUCCEEDED(vr.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
        CHECK(SUCCEEDED(vr.collectOutgoing(0, datagrams)));
        CHECK(datagrams.size() == 1);
        const std::vector<std::uint8_t> validAck = datagrams[0];

        // 结构合法但 Ack 携带 payload：判为无效，且不得提前按 ACK 字段删除待确认消息。
        const auto badAckWithPayload = makePacket(ReliablePacketType::Ack, 0, 1, 0, {0xAA});
        CHECK(vs.processDatagram(badAckWithPayload.data(), badAckWithPayload.size(), 1) == invalidData);
        CHECK(vs.getPendingSendCount() == 1);
        CHECK(vs.getStats().acknowledgedPackets == 0);
        CHECK(vs.getStats().invalidPackets == 1);

        // Data 包序号 0 保留：即使携带能匹配的 ACK 字段也必须整包拒绝，不修改发送队列。
        const auto zeroSeqData = makePacket(ReliablePacketType::Data, 0, 1, 0, {0xBB});
        CHECK(vs.processDatagram(zeroSeqData.data(), zeroSeqData.size(), 2) == invalidData);
        CHECK(vs.getPendingSendCount() == 1);
        CHECK(vs.getStats().acknowledgedPackets == 0);
        CHECK(vs.getStats().invalidPackets == 2);

        // ACK 位图缺少基础序号（ack=0, bits!=0）：无效，尤其不得误确认回绕边界附近的包。
        ReliableUdp wrapSender(config);
        wrapSender.reset(0xFFFFFFF0u);
        CHECK(SUCCEEDED(wrapSender.queueMessage(reinterpret_cast<const std::uint8_t*>("w"), 1)));
        CHECK(SUCCEEDED(wrapSender.collectOutgoing(0, datagrams)));
        const auto bogusBitsAck = makePacket(ReliablePacketType::Ack, 0, 0, 0x8000u, {});
        CHECK(wrapSender.processDatagram(bogusBitsAck.data(), bogusBitsAck.size(), 1) == invalidData);
        CHECK(wrapSender.getPendingSendCount() == 1);
        CHECK(wrapSender.getStats().acknowledgedPackets == 0);

        // 合法 ACK 仍能正常释放待确认消息（状态未被前面的无效包污染）。
        CHECK(SUCCEEDED(vs.processDatagram(validAck.data(), validAck.size(), 3)));
        CHECK(vs.getPendingSendCount() == 0);
        CHECK(vs.getStats().acknowledgedPackets == 1);
        CHECK(vs.getStats().invalidPackets == 2);
    }
}

void testReliableUdpAdvanced() {
    using namespace G2E::net;
    const HRESULT invalidData = HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    auto readLE16 = [](const std::vector<std::uint8_t>& packet, std::size_t offset) {
        return static_cast<std::uint16_t>(packet[offset]) |
               static_cast<std::uint16_t>(static_cast<std::uint16_t>(packet[offset + 1]) << 8);
    };
    auto readLE32 = [](const std::vector<std::uint8_t>& packet, std::size_t offset) {
        return static_cast<std::uint32_t>(packet[offset]) |
               (static_cast<std::uint32_t>(packet[offset + 1]) << 8) |
               (static_cast<std::uint32_t>(packet[offset + 2]) << 16) |
               (static_cast<std::uint32_t>(packet[offset + 3]) << 24);
    };
    auto writeLE16 = [](std::vector<std::uint8_t>& packet, std::size_t offset, std::uint16_t value) {
        packet[offset] = static_cast<std::uint8_t>(value & 0xFFu);
        packet[offset + 1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
    };
    auto writeLE32 = [](std::vector<std::uint8_t>& packet, std::size_t offset, std::uint32_t value) {
        packet[offset] = static_cast<std::uint8_t>(value & 0xFFu);
        packet[offset + 1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
        packet[offset + 2] = static_cast<std::uint8_t>((value >> 16) & 0xFFu);
        packet[offset + 3] = static_cast<std::uint8_t>((value >> 24) & 0xFFu);
    };
    std::vector<std::vector<std::uint8_t>> datagrams;
    std::vector<std::vector<std::uint8_t>> messages;

    // RTT/RTO：RFC 6298 风格 SRTT/RTTVAR，受 min/max 限制。
    {
        ReliableUdpConfig timingConfig;
        timingConfig.mtu = 64;
        timingConfig.adaptiveRto = true;
        timingConfig.retransmitTimeoutMs = 200;
        timingConfig.minRetransmitTimeoutMs = 20;
        timingConfig.maxRetransmitTimeoutMs = 60000;
        timingConfig.congestionControlEnabled = false;
        timingConfig.flowControlEnabled = false;
        ReliableUdp sender(timingConfig);
        ReliableUdp receiver(timingConfig);
        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("a"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(1000, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 1000)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(1000, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 1100)));
        CHECK(sender.getStats().rttSamples == 1);
        CHECK(std::fabs(sender.getNetworkTiming().smoothedRtt - 100.0f) < 0.01f);
        CHECK(std::fabs(sender.getNetworkTiming().rttVariance - 50.0f) < 0.01f);
        CHECK(sender.getNetworkTiming().retransmissionTimeout == 300);

        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("b"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(2000, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 2000)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(2000, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 2200)));
        CHECK(sender.getStats().rttSamples == 2);
        CHECK(std::fabs(sender.getNetworkTiming().smoothedRtt - 112.5f) < 0.01f);
        CHECK(std::fabs(sender.getNetworkTiming().rttVariance - 62.5f) < 0.01f);
        CHECK(sender.getNetworkTiming().retransmissionTimeout == 363);
    }

    // RTO 上下限钳制。
    {
        ReliableUdpConfig clampConfig;
        clampConfig.mtu = 64;
        clampConfig.adaptiveRto = true;
        clampConfig.retransmitTimeoutMs = 200;
        clampConfig.minRetransmitTimeoutMs = 50;
        clampConfig.maxRetransmitTimeoutMs = 150;
        clampConfig.congestionControlEnabled = false;
        clampConfig.flowControlEnabled = false;
        ReliableUdp sender(clampConfig);
        ReliableUdp receiver(clampConfig);
        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("x"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 10)));
        CHECK(sender.getNetworkTiming().retransmissionTimeout == 50);

        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("y"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(100000, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 100000)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(100000, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 200000)));
        CHECK(sender.getStats().rttSamples == 2);
        CHECK(sender.getNetworkTiming().retransmissionTimeout == 150);
    }

    // Karn 规则：重传过的包不采样；重传超时指数退避。
    {
        ReliableUdpConfig karnConfig;
        karnConfig.mtu = 64;
        karnConfig.adaptiveRto = true;
        karnConfig.retransmitTimeoutMs = 100;
        karnConfig.minRetransmitTimeoutMs = 20;
        karnConfig.maxRetransmitTimeoutMs = 60000;
        karnConfig.maxRetries = 4;
        karnConfig.congestionControlEnabled = false;
        karnConfig.flowControlEnabled = false;
        ReliableUdp sender(karnConfig);
        ReliableUdp receiver(karnConfig);
        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("k"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        const std::vector<std::uint8_t> originalDatagram = datagrams[0];
        CHECK(SUCCEEDED(sender.collectOutgoing(50, datagrams)) && datagrams.empty());
        CHECK(SUCCEEDED(sender.collectOutgoing(100, datagrams)) && datagrams.size() == 1);
        CHECK(sender.getStats().retransmittedPackets == 1);
        CHECK(SUCCEEDED(sender.collectOutgoing(199, datagrams)) && datagrams.empty());
        CHECK(SUCCEEDED(sender.collectOutgoing(299, datagrams)) && datagrams.empty());
        CHECK(SUCCEEDED(sender.collectOutgoing(300, datagrams)) && datagrams.size() == 1);
        CHECK(sender.getStats().retransmittedPackets == 2);

        CHECK(SUCCEEDED(receiver.processDatagram(originalDatagram.data(), originalDatagram.size(), 0)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 400)));
        CHECK(sender.getPendingSendCount() == 0);
        CHECK(sender.getStats().rttSamples == 0);
        CHECK(sender.getNetworkTiming().smoothedRtt == 0.0f);
        CHECK(sender.getNetworkTiming().rttVariance == 0.0f);
        CHECK(sender.getNetworkTiming().retransmissionTimeout == 100);

        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("n"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(500, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 500)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(500, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 600)));
        CHECK(sender.getStats().rttSamples == 1);
        CHECK(std::fabs(sender.getNetworkTiming().smoothedRtt - 100.0f) < 0.01f);
        CHECK(sender.getNetworkTiming().retransmissionTimeout == 300);
    }

    // 拥塞控制：初始窗口限制未发送包，ACK 慢启动增长，丢包减半。
    {
        ReliableUdpConfig congestionConfig;
        congestionConfig.mtu = 64;
        congestionConfig.adaptiveRto = false;
        congestionConfig.retransmitTimeoutMs = 100;
        congestionConfig.congestionControlEnabled = true;
        congestionConfig.initialCongestionWindow = 2;
        congestionConfig.minCongestionWindow = 1;
        congestionConfig.maxCongestionWindow = 8;
        congestionConfig.flowControlEnabled = false;
        ReliableUdp sender(congestionConfig);
        ReliableUdp receiver(congestionConfig);
        for(char ch = 'a'; ch <= 'e'; ++ch) {
            CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>(&ch), 1)));
        }
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)));
        CHECK(datagrams.size() == 2);
        CHECK(sender.getStats().congestionBlockedSends == 3);
        CHECK(sender.getPendingSendCount() == 5);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[1].data(), datagrams[1].size(), 0)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
        CHECK(sender.getPendingSendCount() == 3);
        CHECK(std::fabs(sender.getCongestionWindow() - 4.0f) < 0.001f);
        CHECK(SUCCEEDED(sender.collectOutgoing(10, datagrams)));
        CHECK(datagrams.size() == 3);
    }
    {
        ReliableUdpConfig lossConfig;
        lossConfig.mtu = 64;
        lossConfig.adaptiveRto = false;
        lossConfig.retransmitTimeoutMs = 100;
        lossConfig.maxRetries = 0;
        lossConfig.congestionControlEnabled = true;
        lossConfig.initialCongestionWindow = 8;
        lossConfig.minCongestionWindow = 2;
        lossConfig.maxCongestionWindow = 8;
        lossConfig.flowControlEnabled = false;
        ReliableUdp sender(lossConfig);
        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("z"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.collectOutgoing(100, datagrams)) && datagrams.empty());
        CHECK(sender.getStats().lostPackets == 1);
        CHECK(sender.getStats().congestionEvents == 1);
        CHECK(std::fabs(sender.getCongestionWindow() - 4.0f) < 0.001f);
        CHECK(std::fabs(sender.getSlowStartThreshold() - 4.0f) < 0.001f);
    }
    {
        ReliableUdpConfig timeoutConfig;
        timeoutConfig.mtu = 64;
        timeoutConfig.adaptiveRto = false;
        timeoutConfig.retransmitTimeoutMs = 100;
        timeoutConfig.maxRetries = 3;
        timeoutConfig.congestionControlEnabled = true;
        timeoutConfig.initialCongestionWindow = 4;
        timeoutConfig.minCongestionWindow = 2;
        timeoutConfig.maxCongestionWindow = 8;
        timeoutConfig.flowControlEnabled = false;
        ReliableUdp sender(timeoutConfig);
        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("t"), 1)));
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(sender.collectOutgoing(100, datagrams)) && datagrams.size() == 1);
        CHECK(sender.getStats().retransmittedPackets == 1);
        CHECK(sender.getStats().lostPackets == 0);
        CHECK(sender.getStats().congestionEvents == 1);
        CHECK(sender.getPendingSendCount() == 1);
        CHECK(std::fabs(sender.getCongestionWindow() - 2.0f) < 0.001f);
    }

    // 流控：接收端窗口为 0 时阻止发送新包；takeReceivedMessages 后窗口更新 ACK 恢复发送。
    {
        ReliableUdpConfig flowConfig;
        flowConfig.mtu = 64;
        flowConfig.adaptiveRto = false;
        flowConfig.retransmitTimeoutMs = 100;
        flowConfig.congestionControlEnabled = false;
        flowConfig.flowControlEnabled = true;
        flowConfig.maxDeliveredMessages = 1;
        flowConfig.maxDeliveredBytes = 4u * 1024u * 1024u;
        ReliableUdp sender(flowConfig);
        ReliableUdp receiver(flowConfig);
        CHECK(!sender.isPeerReceiveWindowKnown());
        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("one"), 3)));
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
        CHECK(SUCCEEDED(receiver.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(datagrams[0].size() == kReliableUdpExtendedHeaderBytes);
        CHECK((datagrams[0][2] & kReliableUdpFlagExtension) != 0);
        CHECK(readLE32(datagrams[0], 18) == 0);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 10)));
        CHECK(sender.isPeerReceiveWindowKnown());
        CHECK(sender.getPeerReceiveWindowBytes() == 0);

        CHECK(SUCCEEDED(sender.queueMessage(reinterpret_cast<const std::uint8_t*>("two"), 3)));
        CHECK(SUCCEEDED(sender.collectOutgoing(20, datagrams)) && datagrams.empty());
        CHECK(sender.getStats().flowControlBlockedSends == 1);
        CHECK(sender.getPendingSendCount() == 1);

        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && messages[0].size() == 3);
        CHECK(SUCCEEDED(receiver.collectOutgoing(30, datagrams)) && datagrams.size() == 1);
        CHECK(readLE32(datagrams[0], 18) > 0);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 40)));
        CHECK(sender.getPeerReceiveWindowBytes() > 0);
        CHECK(SUCCEEDED(sender.collectOutgoing(50, datagrams)) && datagrams.size() == 1);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 50)));
        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && std::string(messages[0].begin(), messages[0].end()) == "two");
    }

    // 分片/重组：大消息拆分、乱序重组、重复片段、单包兼容、限制与非法扩展校验。
    {
        ReliableUdpConfig fragConfig;
        fragConfig.mtu = 64;
        fragConfig.adaptiveRto = false;
        fragConfig.congestionControlEnabled = false;
        fragConfig.flowControlEnabled = false;
        fragConfig.fragmentationEnabled = true;
        fragConfig.maxMessageBytes = 1024;
        fragConfig.maxFragmentsPerMessage = 8;
        fragConfig.maxPendingPackets = 32;
        fragConfig.maxBufferedPackets = 32;
        fragConfig.maxDeliveredMessages = 16;
        fragConfig.maxDeliveredBytes = 4u * 1024u * 1024u;
        ReliableUdp sender(fragConfig);
        ReliableUdp receiver(fragConfig);
        CHECK(sender.getMaxFragmentPayloadBytes() == 64 - kReliableUdpExtendedHeaderBytes);
        CHECK(sender.getMaxMessageBytes() == 8u * (64u - kReliableUdpExtendedHeaderBytes));
        std::vector<std::uint8_t> big(100);
        for(std::size_t i = 0; i < big.size(); ++i) big[i] = static_cast<std::uint8_t>(i * 3u + 1u);
        std::uint32_t seq = 0;
        CHECK(SUCCEEDED(sender.queueMessage(big.data(), big.size(), &seq)));
        CHECK(seq == 1);
        CHECK(sender.getPendingSendCount() == 3);
        CHECK(sender.getStats().queuedPackets == 3);
        CHECK(sender.getStats().fragmentedMessagesQueued == 1);
        CHECK(sender.getStats().fragmentedPacketsQueued == 3);
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 3);
        CHECK(datagrams[0].size() == 64 && datagrams[1].size() == 64 && datagrams[2].size() == 62);
        const std::uint32_t messageId = readLE32(datagrams[0], 22);
        CHECK(messageId != 0);
        for(std::size_t index = 0; index < 3; ++index) {
            CHECK((datagrams[index][2] & kReliableUdpFlagExtension) != 0);
            CHECK(readLE32(datagrams[index], 4) == index + 1);
            CHECK(readLE32(datagrams[index], 22) == messageId);
            CHECK(readLE16(datagrams[index], 26) == index);
            CHECK(readLE16(datagrams[index], 28) == 3);
        }
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[2].data(), datagrams[2].size(), 1)));
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[1].data(), datagrams[1].size(), 2)));
        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)) && messages.empty());
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 3)));
        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && messages[0] == big);
        CHECK(receiver.getStats().reassembledMessages == 1);
        CHECK(receiver.getStats().deliveredMessages == 1);
        CHECK(receiver.getNextDeliverSequence() == 4);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[1].data(), datagrams[1].size(), 4)));
        CHECK(receiver.getStats().duplicatePackets == 1);

        ReliableUdp plainSender(fragConfig);
        ReliableUdp plainReceiver(fragConfig);
        std::vector<std::uint8_t> exactPayload(64 - kReliableUdpHeaderBytes, 0x11);
        CHECK(SUCCEEDED(plainSender.queueMessage(exactPayload.data(), exactPayload.size())));
        CHECK(SUCCEEDED(plainSender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK(datagrams[0].size() == 64);
        CHECK((datagrams[0][2] & kReliableUdpFlagExtension) == 0);
        CHECK(SUCCEEDED(plainReceiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 0)));
        CHECK(SUCCEEDED(plainReceiver.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && messages[0] == exactPayload);
    }
    {
        ReliableUdpConfig limitConfig;
        limitConfig.mtu = 64;
        limitConfig.adaptiveRto = false;
        limitConfig.congestionControlEnabled = false;
        limitConfig.flowControlEnabled = false;
        limitConfig.maxFragmentsPerMessage = 2;
        limitConfig.maxMessageBytes = 1024;
        ReliableUdp sender(limitConfig);
        CHECK(sender.getMaxMessageBytes() == 2u * (64u - kReliableUdpExtendedHeaderBytes));
        std::vector<std::uint8_t> tooLarge(69, 0);
        CHECK(sender.queueMessage(tooLarge.data(), tooLarge.size()) == E_INVALIDARG);
        std::vector<std::uint8_t> allowed(68, 0);
        CHECK(SUCCEEDED(sender.queueMessage(allowed.data(), allowed.size())));
        CHECK(sender.getPendingSendCount() == 2);
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 2);

        ReliableUdpConfig noFragConfig = limitConfig;
        noFragConfig.fragmentationEnabled = false;
        ReliableUdp noFragSender(noFragConfig);
        CHECK(noFragSender.getMaxMessageBytes() == noFragSender.getMaxPayloadBytes());
        std::vector<std::uint8_t> oneOver(noFragSender.getMaxPayloadBytes() + 1, 0);
        CHECK(noFragSender.queueMessage(oneOver.data(), oneOver.size()) == E_INVALIDARG);
        std::vector<std::uint8_t> maxPayload(noFragSender.getMaxPayloadBytes(), 0x22);
        CHECK(SUCCEEDED(noFragSender.queueMessage(maxPayload.data(), maxPayload.size())));
        CHECK(SUCCEEDED(noFragSender.collectOutgoing(0, datagrams)) && datagrams.size() == 1);
        CHECK((datagrams[0][2] & kReliableUdpFlagExtension) == 0);

        ReliableUdpConfig fragSenderConfig = limitConfig;
        fragSenderConfig.fragmentationEnabled = true;
        fragSenderConfig.maxFragmentsPerMessage = 8;
        ReliableUdp fragSender(fragSenderConfig);
        std::vector<std::uint8_t> fragmented(70, 0x33);
        CHECK(SUCCEEDED(fragSender.queueMessage(fragmented.data(), fragmented.size())));
        CHECK(SUCCEEDED(fragSender.collectOutgoing(0, datagrams)) && datagrams.size() == 3);
        ReliableUdpConfig disabledConfig = noFragConfig;
        disabledConfig.maxFragmentsPerMessage = 8;
        ReliableUdp disabledReceiver(disabledConfig);
        CHECK(disabledReceiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 0) == invalidData);
        CHECK(disabledReceiver.getStats().fragmentedPacketsDropped == 1);
        CHECK(disabledReceiver.getStats().invalidPackets == 1);
    }
    {
        ReliableUdpConfig validationConfig;
        validationConfig.mtu = 64;
        validationConfig.adaptiveRto = false;
        validationConfig.congestionControlEnabled = false;
        validationConfig.flowControlEnabled = false;
        validationConfig.maxFragmentsPerMessage = 8;
        ReliableUdp sender(validationConfig);
        ReliableUdp receiver(validationConfig);
        std::vector<std::uint8_t> payload(70, 0x44);
        CHECK(SUCCEEDED(sender.queueMessage(payload.data(), payload.size())));
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 3);

        auto badFlags = datagrams[0];
        badFlags[2] = 0x02;
        CHECK(receiver.processDatagram(badFlags.data(), badFlags.size(), 0) == invalidData);
        auto badReserved = datagrams[0];
        badReserved[3] = 1;
        CHECK(receiver.processDatagram(badReserved.data(), badReserved.size(), 0) == invalidData);
        auto truncated = datagrams[0];
        truncated.resize(kReliableUdpHeaderBytes);
        truncated[2] = kReliableUdpFlagExtension;
        CHECK(receiver.processDatagram(truncated.data(), truncated.size(), 0) == invalidData);
        auto badMessageId = datagrams[0];
        writeLE32(badMessageId, 22, 0);
        CHECK(receiver.processDatagram(badMessageId.data(), badMessageId.size(), 0) == invalidData);
        auto badCount = datagrams[0];
        writeLE16(badCount, 26, 0);
        writeLE16(badCount, 28, 9);
        CHECK(receiver.processDatagram(badCount.data(), badCount.size(), 0) == invalidData);
        CHECK(receiver.getStats().invalidPackets == 5);
        CHECK(receiver.getStats().fragmentedPacketsDropped == 2);
        CHECK(receiver.getNextDeliverSequence() == 1);
        CHECK(receiver.getReceiveBufferCount() == 0);
    }

    // 连接状态机：Connecting 不发首包、连接空闲超时、断开/关闭/失败状态转换。
    {
        ReliableUdpConfig connectionConfig;
        connectionConfig.mtu = 64;
        connectionConfig.adaptiveRto = false;
        connectionConfig.retransmitTimeoutMs = 100000;
        connectionConfig.congestionControlEnabled = false;
        connectionConfig.flowControlEnabled = false;
        connectionConfig.connectionTimeoutMs = 1000;
        ReliableUdp connection(connectionConfig);
        CHECK(connection.getConnectionState() == ReliableUdpConnectionState::Connected);
        CHECK(connection.isConnected());
        CHECK(SUCCEEDED(connection.beginConnect(100)));
        CHECK(connection.getConnectionState() == ReliableUdpConnectionState::Connecting);
        CHECK(SUCCEEDED(connection.queueMessage(reinterpret_cast<const std::uint8_t*>("c"), 1)));
        CHECK(SUCCEEDED(connection.collectOutgoing(150, datagrams)) && datagrams.empty());
        CHECK(connection.getPendingSendCount() == 1);
        connection.markConnected(200);
        CHECK(connection.isConnected());
        CHECK(SUCCEEDED(connection.collectOutgoing(200, datagrams)) && datagrams.size() == 1);
        CHECK(connection.getLastActivityMs() == 200);
        CHECK(SUCCEEDED(connection.updateConnectionState(1200)));
        CHECK(connection.collectOutgoing(1201, datagrams) == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(connection.getConnectionState() == ReliableUdpConnectionState::Failed);
        CHECK(!connection.isConnected());
        CHECK(connection.getStats().connectionTimeouts == 1);

        ReliableUdp lifecycle(connectionConfig);
        CHECK(SUCCEEDED(lifecycle.queueMessage(reinterpret_cast<const std::uint8_t*>("q"), 1)));
        lifecycle.beginDisconnect(10);
        CHECK(lifecycle.getConnectionState() == ReliableUdpConnectionState::Disconnecting);
        CHECK(lifecycle.queueMessage(reinterpret_cast<const std::uint8_t*>("r"), 1) == E_UNEXPECTED);
        CHECK(SUCCEEDED(lifecycle.collectOutgoing(10, datagrams)) && datagrams.size() == 1);
        lifecycle.closeConnection();
        CHECK(lifecycle.getConnectionState() == ReliableUdpConnectionState::Closed);
        CHECK(lifecycle.getPendingSendCount() == 0);
        CHECK(lifecycle.queueMessage(reinterpret_cast<const std::uint8_t*>("s"), 1) == E_UNEXPECTED);
        CHECK(SUCCEEDED(lifecycle.collectOutgoing(20, datagrams)) && datagrams.empty());
        CHECK(SUCCEEDED(lifecycle.beginConnect(30)));
        lifecycle.markConnected(40);
        CHECK(lifecycle.isConnected());
        lifecycle.failConnection(50);
        CHECK(lifecycle.getConnectionState() == ReliableUdpConnectionState::Failed);
        CHECK(SUCCEEDED(lifecycle.beginConnect(60)));
        lifecycle.markConnected(70);
        CHECK(lifecycle.isConnected());
    }

    // 32 位序号回绕：ReliableUdp 的 ACK Bits 与分片序号跳过 0。
    {
        ReliableUdpConfig wrapConfig;
        wrapConfig.mtu = 64;
        wrapConfig.adaptiveRto = false;
        wrapConfig.congestionControlEnabled = false;
        wrapConfig.flowControlEnabled = false;
        wrapConfig.maxPendingPackets = 32;
        wrapConfig.maxBufferedPackets = 32;
        wrapConfig.maxDeliveredMessages = 32;
        wrapConfig.maxDeliveredBytes = 4u * 1024u * 1024u;
        ReliableUdp sender(wrapConfig);
        ReliableUdp receiver(wrapConfig);
        sender.reset(0xFFFFFFFEu);
        receiver.reset(0xFFFFFFFEu);
        const std::uint32_t expectedSequences[4] = {0xFFFFFFFEu, 0xFFFFFFFFu, 1u, 2u};
        for(int i = 0; i < 4; ++i) {
            const std::uint8_t value = static_cast<std::uint8_t>('a' + i);
            std::uint32_t seq = 0;
            CHECK(SUCCEEDED(sender.queueMessage(&value, 1, &seq)));
            CHECK(seq == expectedSequences[i]);
        }
        CHECK(sender.getNextSendSequence() == 3);
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 4);
        for(std::size_t index = 0; index < datagrams.size(); ++index) {
            CHECK(SUCCEEDED(receiver.processDatagram(datagrams[index].data(), datagrams[index].size(), index)));
        }
        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
        CHECK(messages.size() == 4);
        CHECK(receiver.getNextDeliverSequence() == 3);
        CHECK(receiver.getAckSequence() == 2);
        CHECK(receiver.getAckBits() == 13u);
        CHECK(SUCCEEDED(receiver.collectOutgoing(4, datagrams)) && datagrams.size() == 1);
        CHECK(readLE32(datagrams[0], 8) == 2);
        CHECK(readLE32(datagrams[0], 12) == 13);
        CHECK(SUCCEEDED(sender.processDatagram(datagrams[0].data(), datagrams[0].size(), 4)));
        CHECK(sender.getPendingSendCount() == 0);
        CHECK(sender.getStats().acknowledgedPackets == 4);

        sender.reset(0xFFFFFFFEu);
        receiver.reset(0xFFFFFFFEu);
        std::vector<std::uint8_t> wrappedFragments(70);
        for(std::size_t i = 0; i < wrappedFragments.size(); ++i) {
            wrappedFragments[i] = static_cast<std::uint8_t>(i + 5u);
        }
        // queueMessage 现在从 0xFFFFFFFE 开始，3 个片段跨过 0xFFFFFFFF -> 1。
        std::uint32_t firstSeq = 0;
        CHECK(SUCCEEDED(sender.queueMessage(wrappedFragments.data(), wrappedFragments.size(), &firstSeq)));
        CHECK(firstSeq == 0xFFFFFFFEu);
        CHECK(SUCCEEDED(sender.collectOutgoing(0, datagrams)) && datagrams.size() == 3);
        CHECK(readLE32(datagrams[0], 4) == 0xFFFFFFFEu);
        CHECK(readLE32(datagrams[1], 4) == 0xFFFFFFFFu);
        CHECK(readLE32(datagrams[2], 4) == 1u);
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[2].data(), datagrams[2].size(), 0)));
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[0].data(), datagrams[0].size(), 1)));
        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)) && messages.empty());
        CHECK(SUCCEEDED(receiver.processDatagram(datagrams[1].data(), datagrams[1].size(), 2)));
        CHECK(SUCCEEDED(receiver.takeReceivedMessages(messages)));
        CHECK(messages.size() == 1 && messages[0] == wrappedFragments);
        CHECK(receiver.getStats().reassembledMessages == 1);
        CHECK(receiver.getNextDeliverSequence() == 2);
    }
}

// 确定性 ReliableUdp 网络模拟：不使用真实 Socket / GameInstance，完全由虚拟时钟与
// 固定调度策略驱动，可重复验证丢包、乱序、重复、延迟、序列号回绕与分片重组。
void testReliableUdpSimulation() {
    using namespace G2E::net;

    struct SimLink {
        struct Packet {
            std::vector<std::uint8_t> data;
            std::uint64_t deliverAt = 0;
            std::uint64_t order = 0;
            bool duplicateCopy = false;
        };
        std::vector<Packet> queue;
        std::uint64_t nextOrder = 1;
        std::uint64_t lastDeliveredOrder = 0;
        std::uint64_t dropped = 0;
        std::uint64_t duplicated = 0;
        std::uint64_t delivered = 0;
        std::uint64_t reordered = 0;

        void Send(const std::vector<std::uint8_t>& datagram, std::uint64_t now,
                  std::uint64_t dropLimit, std::uint64_t dropMod,
                  std::uint64_t duplicateLimit, std::uint64_t duplicateMod) {
            const std::uint64_t order = nextOrder++;
            if(order <= dropLimit && dropMod != 0 && order % dropMod == 0) {
                ++dropped;
                return;
            }
            // 同一批发送的包交替使用慢 / 快延迟，稳定制造乱序到达。
            const std::uint64_t delay = (order % 2 == 1) ? 90u : 10u;
            queue.push_back(Packet{datagram, now + delay, order, false});
            if(order <= duplicateLimit && duplicateMod != 0 && order % duplicateMod == 0) {
                ++duplicated;
                queue.push_back(Packet{datagram, now + delay + 70u, order, true});
            }
        }

        void DeliverDue(ReliableUdp& receiver, std::uint64_t now) {
            for(;;) {
                auto best = queue.end();
                for(auto it = queue.begin(); it != queue.end(); ++it) {
                    if(it->deliverAt > now) continue;
                    if(best == queue.end() || it->deliverAt < best->deliverAt ||
                       (it->deliverAt == best->deliverAt && it->order < best->order)) {
                        best = it;
                    }
                }
                if(best == queue.end()) break;
                Packet packet = std::move(*best);
                queue.erase(best);
                if(!packet.duplicateCopy) {
                    if(packet.order < lastDeliveredOrder) ++reordered;
                    else lastDeliveredOrder = packet.order;
                }
                receiver.processDatagram(packet.data.data(), packet.data.size(), now);
                ++delivered;
            }
        }

        [[nodiscard]] bool Empty() const noexcept { return queue.empty(); }
    };

    struct Summary {
        std::uint64_t deliveredMessages = 0;
        std::uint64_t reassembled = 0;
        std::uint64_t retransmitted = 0;
        std::uint64_t duplicatePackets = 0;
        std::uint64_t outOfOrderPackets = 0;
        std::uint64_t linkDropped = 0;
        std::uint64_t linkDuplicated = 0;
        std::uint64_t linkReordered = 0;
        std::uint64_t ackDropped = 0;
        std::uint64_t nextSendSequence = 0;
        std::uint64_t nextDeliverSequence = 0;
    };

    auto runSimulation = [&](std::uint32_t startSequence, Summary& summary) -> bool {
        ReliableUdpConfig config;
        config.mtu = 64;
        config.retransmitTimeoutMs = 150;
        config.maxRetries = 16;
        config.maxPendingPackets = 2048;
        config.maxBufferedPackets = 2048;
        config.maxDeliveredMessages = 1024;
        config.maxDeliveredBytes = 8u * 1024u * 1024u;
        config.adaptiveRto = false;
        config.congestionControlEnabled = false;
        config.flowControlEnabled = false;
        config.fragmentationEnabled = true;
        config.maxMessageBytes = 64u * 1024u;
        config.maxFragmentsPerMessage = 1024;

        ReliableUdp sender(config);
        ReliableUdp receiver(config);
        sender.reset(startSequence);
        receiver.reset(startSequence);

        std::vector<std::vector<std::uint8_t>> expected;
        for(int i = 0; i < 4; ++i) {
            expected.push_back(std::vector<std::uint8_t>{
                static_cast<std::uint8_t>('s'), static_cast<std::uint8_t>('0' + i),
                static_cast<std::uint8_t>(i * 7)});
        }
        for(int message = 0; message < 4; ++message) {
            std::vector<std::uint8_t> payload(300);
            for(std::size_t index = 0; index < payload.size(); ++index) {
                payload[index] = static_cast<std::uint8_t>((index * 13u + message * 29u) & 0xFFu);
            }
            expected.push_back(std::move(payload));
        }

        bool ok = true;
        std::uint32_t firstSequence = 0;
        if(FAILED(sender.queueMessage(expected[0].data(), expected[0].size(), &firstSequence)) ||
           firstSequence != startSequence) {
            ok = false;
        }
        for(std::size_t index = 1; index < expected.size(); ++index) {
            if(FAILED(sender.queueMessage(expected[index].data(), expected[index].size()))) {
                ok = false;
            }
        }

        SimLink dataLink;
        SimLink ackLink;
        std::vector<std::vector<std::uint8_t>> outbound;
        std::vector<std::vector<std::uint8_t>> received;
        std::vector<std::vector<std::uint8_t>> batch;
        std::uint64_t now = 0;
        for(int tick = 0; tick < 2000; ++tick, now += 10) {
            outbound.clear();
            if(FAILED(sender.collectOutgoing(now, outbound))) ok = false;
            for(const auto& datagram : outbound) {
                dataLink.Send(datagram, now, 30, 7, 30, 11);
            }
            dataLink.DeliverDue(receiver, now);

            outbound.clear();
            if(FAILED(receiver.collectOutgoing(now, outbound))) ok = false;
            for(const auto& datagram : outbound) {
                ackLink.Send(datagram, now, 12, 5, 0, 0);
            }
            ackLink.DeliverDue(sender, now);

            batch.clear();
            if(FAILED(receiver.takeReceivedMessages(batch))) ok = false;
            for(auto& message : batch) received.push_back(std::move(message));

            if(received.size() >= expected.size() && sender.getPendingSendCount() == 0 &&
               dataLink.Empty() && ackLink.Empty()) {
                break;
            }
        }

        if(!ok) return false;
        if(received.size() != expected.size()) return false;
        for(std::size_t index = 0; index < expected.size(); ++index) {
            if(received[index] != expected[index]) return false;
        }
        if(sender.getPendingSendCount() != 0) return false;

        summary.deliveredMessages = received.size();
        summary.reassembled = receiver.getStats().reassembledMessages;
        summary.retransmitted = sender.getStats().retransmittedPackets;
        summary.duplicatePackets = receiver.getStats().duplicatePackets;
        summary.outOfOrderPackets = receiver.getStats().outOfOrderPackets;
        summary.linkDropped = dataLink.dropped;
        summary.linkDuplicated = dataLink.duplicated;
        summary.linkReordered = dataLink.reordered;
        summary.ackDropped = ackLink.dropped;
        summary.nextSendSequence = sender.getNextSendSequence();
        summary.nextDeliverSequence = receiver.getNextDeliverSequence();
        return true;
    };

    constexpr std::uint32_t kWrapStart = 0xFFFFFFF0u;
    Summary first;
    CHECK(runSimulation(kWrapStart, first));
    CHECK(first.deliveredMessages == 8);
    CHECK(first.reassembled == 4);
    CHECK(first.retransmitted > 0);
    CHECK(first.duplicatePackets > 0);
    CHECK(first.outOfOrderPackets > 0);
    CHECK(first.linkDropped > 0);
    CHECK(first.linkDuplicated > 0);
    CHECK(first.linkReordered > 0);
    CHECK(first.ackDropped > 0);
    CHECK(first.nextSendSequence < kWrapStart);
    CHECK(first.nextDeliverSequence < kWrapStart);

    // 相同种子 / 调度重复运行必须得到完全一致的结果，证明测试可重复。
    Summary second;
    CHECK(runSimulation(kWrapStart, second));
    CHECK(second.deliveredMessages == first.deliveredMessages);
    CHECK(second.reassembled == first.reassembled);
    CHECK(second.retransmitted == first.retransmitted);
    CHECK(second.duplicatePackets == first.duplicatePackets);
    CHECK(second.outOfOrderPackets == first.outOfOrderPackets);
    CHECK(second.linkDropped == first.linkDropped);
    CHECK(second.linkDuplicated == first.linkDuplicated);
    CHECK(second.linkReordered == first.linkReordered);
    CHECK(second.ackDropped == first.ackDropped);
    CHECK(second.nextSendSequence == first.nextSendSequence);
    CHECK(second.nextDeliverSequence == first.nextDeliverSequence);
}

void testSessionSyncProtocol() {
    using namespace G2E::net;
    static_assert(!kSessionSyncChecksumIsCryptographic,
                  "SessionSync FNV-1a checksum must remain integrity-only, not authentication");

    SessionSyncConfig hostConfig;
    hostConfig.localPlayerId = 0;
    hostConfig.maxPlayers = 2;
    hostConfig.inputDelayTicks = 1;
    hostConfig.maxLeadTicks = 8;
    hostConfig.maxCommandsPerPacket = 4;
    hostConfig.maxCommandsPerTickPerPlayer = 2;
    hostConfig.maxPayloadBytes = 16;
    hostConfig.maxPendingLocalCommands = 8;
    hostConfig.maxBufferedRemoteCommands = 16;
    CHECK(hostConfig.isValid());

    SessionSyncConfig clientConfig = hostConfig;
    clientConfig.localPlayerId = 1;
    SessionSync host(hostConfig);
    SessionSync client(clientConfig);
    CHECK(host.getCurrentTick() == 0 && host.getNextLocalSequence() == 1);

    const std::vector<std::uint8_t> inputA = {1, 2, 3};
    const std::vector<std::uint8_t> inputB = {4, 5};
    const std::vector<std::uint8_t> inputC = {6};
    std::uint32_t seq = 0;
    CHECK(SUCCEEDED(host.scheduleLocalCommand(1, inputA.data(), inputA.size(), &seq)));
    CHECK(seq == 1);
    CHECK(SUCCEEDED(host.scheduleLocalInput(inputB.data(), inputB.size(), &seq)));
    CHECK(seq == 2);
    CHECK(SUCCEEDED(host.scheduleLocalCommand(2, inputC.data(), inputC.size(), &seq)));
    CHECK(seq == 3);
    CHECK(host.getPendingLocalCommandCount() == 3);
    CHECK(host.getStats().localCommandsScheduled == 3);

    // 三条命令打进一个包；同一包内按 tick 递增。
    std::vector<std::vector<std::uint8_t>> packets;
    CHECK(SUCCEEDED(host.encodeOutgoing(packets)));
    CHECK(packets.size() == 1);
    CHECK(host.getPendingLocalCommandCount() == 0);
    CHECK(host.getStats().packetsEncoded == 1 && host.getStats().encodedCommands == 3);

    CHECK(SUCCEEDED(client.ingestPacket(packets[0].data(), packets[0].size())));
    CHECK(client.getBufferedRemoteCommandCount() == 3);
    CHECK(client.getStats().packetsReceived == 1);
    CHECK(client.getStats().droppedCommands == 0);
    CHECK(client.getStats().invalidPackets == 0);

    // 重复包按序号窗口去重，不重复入队。
    CHECK(SUCCEEDED(client.ingestPacket(packets[0].data(), packets[0].size())));
    CHECK(client.getStats().duplicateCommands == 3);
    CHECK(client.getBufferedRemoteCommandCount() == 3);

    // 客户端也发送自己的 tick1/tick2 命令。
    CHECK(SUCCEEDED(client.scheduleLocalCommand(1,
        reinterpret_cast<const std::uint8_t*>("x"), 1, &seq)));
    CHECK(seq == 1);
    CHECK(SUCCEEDED(client.scheduleLocalCommand(2,
        reinterpret_cast<const std::uint8_t*>("y"), 1, &seq)));
    CHECK(seq == 2);
    std::vector<std::vector<std::uint8_t>> clientPackets;
    CHECK(SUCCEEDED(client.encodeOutgoing(clientPackets)));
    CHECK(clientPackets.size() == 1);
    CHECK(SUCCEEDED(host.ingestPacket(clientPackets[0].data(), clientPackets[0].size())));
    CHECK(host.getBufferedRemoteCommandCount() == 2);

    auto sameCommands = [](const std::vector<SessionCommand>& left,
                           const std::vector<SessionCommand>& right) {
        if(left.size() != right.size()) return false;
        for(std::size_t index = 0; index < left.size(); ++index) {
            if(left[index].playerId != right[index].playerId ||
               left[index].tick != right[index].tick ||
               left[index].sequence != right[index].sequence ||
               left[index].payload != right[index].payload) {
                return false;
            }
        }
        return true;
    };

    std::vector<SessionCommand> hostCommands;
    std::vector<SessionCommand> clientCommands;
    CHECK(SUCCEEDED(host.advanceTick(hostCommands)) && hostCommands.empty());
    CHECK(SUCCEEDED(client.advanceTick(clientCommands)) && clientCommands.empty());
    CHECK(host.advanceTick(hostCommands) == S_OK);
    CHECK(client.advanceTick(clientCommands) == S_OK);
    CHECK(sameCommands(hostCommands, clientCommands));
    CHECK(hostCommands.size() == 3);
    CHECK(hostCommands[0].tick == 1 && hostCommands[0].playerId == 0 &&
          hostCommands[0].sequence == 1 && hostCommands[0].payload == inputA);
    CHECK(hostCommands[1].tick == 1 && hostCommands[1].playerId == 0 &&
          hostCommands[1].sequence == 2 && hostCommands[1].payload == inputB);
    CHECK(hostCommands[2].tick == 1 && hostCommands[2].playerId == 1 &&
          hostCommands[2].sequence == 1 && hostCommands[2].payload.size() == 1 &&
          hostCommands[2].payload[0] == 'x');

    CHECK(host.advanceTick(hostCommands) == S_OK);
    CHECK(client.advanceTick(clientCommands) == S_OK);
    CHECK(sameCommands(hostCommands, clientCommands));
    CHECK(hostCommands.size() == 2);
    CHECK(hostCommands[0].playerId == 0 && hostCommands[0].payload == inputC);
    CHECK(hostCommands[1].playerId == 1 && hostCommands[1].payload.size() == 1 &&
          hostCommands[1].payload[0] == 'y');
    CHECK(host.getCurrentTick() == 3 && client.getCurrentTick() == 3);
    CHECK(host.getBufferedRemoteCommandCount() == 0);

    // 过期包：当前 tick 已推进到 3，旧包内 tick1/2 命令计入 stale 而不是重新交付。
    const std::uint64_t staleBefore = client.getStats().staleCommands;
    CHECK(SUCCEEDED(client.ingestPacket(packets[0].data(), packets[0].size())));
    CHECK(client.getStats().staleCommands == staleBefore + 3);
    CHECK(client.getBufferedRemoteCommandCount() == 0);

    // 超前 tick 命令：远端允许更大提前量，本端 maxLeadTicks=8 时拒绝入队。
    SessionSyncConfig farConfig = hostConfig;
    farConfig.localPlayerId = 1;
    farConfig.maxLeadTicks = 32;
    farConfig.inputDelayTicks = 32;
    SessionSync farSender(farConfig);
    CHECK(SUCCEEDED(farSender.scheduleLocalCommand(20,
        reinterpret_cast<const std::uint8_t*>("z"), 1)));
    std::vector<std::vector<std::uint8_t>> farPackets;
    CHECK(SUCCEEDED(farSender.encodeOutgoing(farPackets)) && farPackets.size() == 1);
    const std::uint64_t futureBefore = host.getStats().futureCommands;
    CHECK(SUCCEEDED(host.ingestPacket(farPackets[0].data(), farPackets[0].size())));
    CHECK(host.getStats().futureCommands == futureBefore + 1);

    // 校验和 / 魔数 / 版本 / 截断包错误。
    std::vector<std::uint8_t> corrupted = packets[0];
    corrupted[corrupted.size() - 1] ^= 0xFFu;
    const std::uint64_t checksumFailuresBefore = client.getStats().checksumFailures;
    CHECK(client.ingestPacket(corrupted.data(), corrupted.size()) ==
          HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    CHECK(client.getStats().checksumFailures == checksumFailuresBefore + 1);

    std::vector<std::uint8_t> wrongMagic = packets[0];
    wrongMagic[0] = 'X';
    CHECK(host.ingestPacket(wrongMagic.data(), wrongMagic.size()) ==
          HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    std::vector<std::uint8_t> wrongVersion = packets[0];
    wrongVersion[4] = static_cast<std::uint8_t>(kSessionSyncProtocolVersion + 1);
    CHECK(host.ingestPacket(wrongVersion.data(), wrongVersion.size()) ==
          HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    CHECK(host.ingestPacket(packets[0].data(), kSessionSyncHeaderBytes) ==
          HRESULT_FROM_WIN32(ERROR_INVALID_DATA));

    // 本地排程上限与分包：单包 1 条命令时 3 条待发送命令拆成 3 包。
    SessionSyncConfig smallPacketConfig = hostConfig;
    smallPacketConfig.maxCommandsPerPacket = 1;
    SessionSync batched(smallPacketConfig);
    CHECK(SUCCEEDED(batched.scheduleLocalCommand(0, inputA.data(), inputA.size())));
    CHECK(SUCCEEDED(batched.scheduleLocalCommand(1, inputB.data(), inputB.size())));
    CHECK(SUCCEEDED(batched.scheduleLocalCommand(2, inputC.data(), inputC.size())));
    std::vector<std::vector<std::uint8_t>> splitPackets;
    CHECK(SUCCEEDED(batched.encodeOutgoing(splitPackets)));
    CHECK(splitPackets.size() == 3);
    CHECK(batched.getStats().packetsEncoded == 3 && batched.getStats().encodedCommands == 3);
    CHECK(batched.scheduleLocalCommand(9,
        reinterpret_cast<const std::uint8_t*>("o"), 1) == E_INVALIDARG); // 超过 maxLeadTicks=8
    // 每 tick 每玩家 2 条上限与负载上限。
    SessionSync capped(hostConfig);
    CHECK(SUCCEEDED(capped.scheduleLocalCommand(1, inputA.data(), inputA.size())));
    CHECK(SUCCEEDED(capped.scheduleLocalCommand(1, inputB.data(), inputB.size())));
    CHECK(capped.scheduleLocalCommand(1, inputC.data(), inputC.size()) ==
          HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW));
    std::vector<std::uint8_t> tooLarge(hostConfig.maxPayloadBytes + 1, 0);
    CHECK(capped.scheduleLocalCommand(2, tooLarge.data(), tooLarge.size()) == E_INVALIDARG);
    // 非法配置会被规范化到安全范围。
    SessionSyncConfig invalidConfig;
    invalidConfig.maxPlayers = 0;
    invalidConfig.localPlayerId = 99;
    invalidConfig.maxLeadTicks = 0;
    invalidConfig.maxCommandsPerPacket = 0;
    invalidConfig.maxPayloadBytes = 0;
    SessionSync normalized(invalidConfig);
    CHECK(normalized.getConfig().isValid());
}

void testSessionSyncSequenceWrap() {
    using namespace G2E::net;

    SessionSyncConfig baseConfig;
    baseConfig.localPlayerId = 0;
    baseConfig.maxPlayers = 2;
    baseConfig.inputDelayTicks = 2;
    baseConfig.maxLeadTicks = 8;
    baseConfig.maxCommandsPerPacket = 4;
    baseConfig.maxCommandsPerTickPerPlayer = 8;
    baseConfig.maxPayloadBytes = 16;
    baseConfig.maxPendingLocalCommands = 16;
    baseConfig.maxBufferedRemoteCommands = 16;
    const std::uint8_t input = 0x5A;

    // tick 模运算窗口：CurrentTick 接近 UINT32_MAX 时 scheduleLocalInput 回绕到 0 附近；
    // 前向窗口边界处接受 distance==maxLeadTicks，拒绝 distance==maxLeadTicks+1。
    {
        SessionSync boundary(baseConfig);
        boundary.reset(0xFFFFFFFEu, 1);
        CHECK(SUCCEEDED(boundary.scheduleLocalInput(&input, 1)));
        CHECK(SUCCEEDED(boundary.scheduleLocalCommand(6u, &input, 1)));
        CHECK(boundary.scheduleLocalCommand(7u, &input, 1) == E_INVALIDARG);
        CHECK(boundary.getPendingLocalCommandCount() == 2);
        boundary.reset(0, 0);
        std::uint32_t sequence = 0;
        CHECK(SUCCEEDED(boundary.scheduleLocalCommand(0, &input, 1, &sequence)));
        CHECK(sequence == 1);
    }

    // 序号回绕：0xFFFFFFFE -> 0xFFFFFFFF -> 1 -> 2，乱序包与重复包在窗口内正确判定。
    {
        SessionSyncConfig senderConfig = baseConfig;
        senderConfig.maxCommandsPerPacket = 1;
        SessionSync sender(senderConfig);
        sender.reset(0, 0xFFFFFFFEu);
        const std::uint32_t expected[4] = {0xFFFFFFFEu, 0xFFFFFFFFu, 1u, 2u};
        for(int i = 0; i < 4; ++i) {
            const std::uint8_t value = static_cast<std::uint8_t>(i + 1);
            std::uint32_t sequence = 0;
            CHECK(SUCCEEDED(sender.scheduleLocalCommand(0, &value, 1, &sequence)));
            CHECK(sequence == expected[i]);
        }
        CHECK(sender.getNextLocalSequence() == 3u);
        std::vector<std::vector<std::uint8_t>> packets;
        CHECK(SUCCEEDED(sender.encodeOutgoing(packets)));
        CHECK(packets.size() == 4);

        SessionSyncConfig receiverConfig = senderConfig;
        receiverConfig.localPlayerId = 1;
        SessionSync receiver(receiverConfig);
        receiver.reset(0);
        // 跨回绕的逆序接收：先收 2，再收 0xFFFFFFFE / 1 / 0xFFFFFFFF。
        CHECK(SUCCEEDED(receiver.ingestPacket(packets[3].data(), packets[3].size())));
        CHECK(SUCCEEDED(receiver.ingestPacket(packets[0].data(), packets[0].size())));
        CHECK(SUCCEEDED(receiver.ingestPacket(packets[2].data(), packets[2].size())));
        CHECK(SUCCEEDED(receiver.ingestPacket(packets[1].data(), packets[1].size())));
        CHECK(receiver.getBufferedRemoteCommandCount() == 4);
        CHECK(receiver.getStats().duplicateCommands == 0);
        CHECK(SUCCEEDED(receiver.ingestPacket(packets[3].data(), packets[3].size())));
        CHECK(receiver.getStats().duplicateCommands == 1);
        CHECK(receiver.getBufferedRemoteCommandCount() == 4);

        std::vector<SessionCommand> commands;
        CHECK(SUCCEEDED(receiver.advanceTick(commands)));
        CHECK(commands.size() == 4);
        for(std::size_t index = 0; index < commands.size() && index < 4; ++index) {
            CHECK(commands[index].playerId == 0);
            CHECK(commands[index].tick == 0);
            CHECK(commands[index].sequence == expected[index]);
        }
        CHECK(receiver.getCurrentTick() == 1u);
        CHECK(receiver.getBufferedRemoteCommandCount() == 0);
    }

    // 回绕处的 stale/future 分类：CurrentTick=2 时 0xFFFFFFFE 属于过期，
    // CurrentTick=0xFFFFFFFE 时 tick=7（前向距离 9）超出 maxLeadTicks=8 属于超前。
    {
        SessionSyncConfig remoteConfig = baseConfig;
        remoteConfig.localPlayerId = 1;
        remoteConfig.inputDelayTicks = 0;
        SessionSync remote(remoteConfig);

        remote.reset(0xFFFFFFFEu, 1);
        CHECK(SUCCEEDED(remote.scheduleLocalCommand(0xFFFFFFFEu, &input, 1)));
        std::vector<std::vector<std::uint8_t>> packets;
        CHECK(SUCCEEDED(remote.encodeOutgoing(packets)) && packets.size() == 1);
        SessionSync staleReceiver(baseConfig);
        staleReceiver.reset(2u, 1);
        CHECK(SUCCEEDED(staleReceiver.ingestPacket(packets[0].data(), packets[0].size())));
        CHECK(staleReceiver.getStats().staleCommands == 1);
        CHECK(staleReceiver.getStats().futureCommands == 0);
        CHECK(staleReceiver.getBufferedRemoteCommandCount() == 0);

        SessionSyncConfig futureConfig = remoteConfig;
        futureConfig.maxLeadTicks = 32;
        futureConfig.inputDelayTicks = 32;
        SessionSync futureRemote(futureConfig);
        futureRemote.reset(0xFFFFFFFEu, 1);
        CHECK(SUCCEEDED(futureRemote.scheduleLocalCommand(7u, &input, 1)));
        CHECK(SUCCEEDED(futureRemote.encodeOutgoing(packets)) && packets.size() == 1);
        SessionSync futureReceiver(baseConfig);
        futureReceiver.reset(0xFFFFFFFEu, 1);
        CHECK(SUCCEEDED(futureReceiver.ingestPacket(packets[0].data(), packets[0].size())));
        CHECK(futureReceiver.getStats().futureCommands == 1);
        CHECK(futureReceiver.getStats().staleCommands == 0);
        CHECK(futureReceiver.getBufferedRemoteCommandCount() == 0);
    }
}

void testUPnPMappingLifecycle() {
    using namespace G2E::net;

    auto fake = std::make_shared<FakeUPnPBackend>();
    UPnP upnp(fake);
    UPnPConfig config;
    config.enabled = true;
    config.description = "default";
    config.leaseDurationSeconds = 10;
    CHECK(SUCCEEDED(upnp.Start(config)));
    CHECK(fake->StartCalls == 1);

    CHECK(SUCCEEDED(upnp.AddPortMappingAt("tcp", 7777, 7777, "", 2, 1000)));
    CHECK(upnp.hasMapping("TCP", 7777));
    CHECK(fake->LastLeaseSeconds == 2);
    CHECK(fake->AddCalls == 1);
    auto mappings = upnp.getMappings();
    CHECK(mappings.size() == 1);
    CHECK(mappings.size() == 1 && mappings[0].protocol == "TCP" &&
          mappings[0].expiresAtMs == 3000 && mappings[0].description == "default");
    CHECK(upnp.getStats().activeMappings == 1 && upnp.getStats().totalAdded == 1);

    CHECK(upnp.pruneExpiredMappings(2999) == 0);
    CHECK(upnp.pruneExpiredMappings(3000) == 1);
    CHECK(fake->RemoveCalls == 1 && fake->RemovedMappings.back().first == "TCP" &&
          fake->RemovedMappings.back().second == 7777);
    CHECK(!upnp.hasMapping("TCP", 7777));
    CHECK(upnp.getStats().expiredMappings == 1 && upnp.getStats().cleanupRemoved == 1);

    CHECK(SUCCEEDED(upnp.AddPortMappingAt("UDP", 8888, 8888, "u", 5, 5000)));
    CHECK(SUCCEEDED(upnp.RenewPortMappingAt("udp", 8888, 9000)));
    mappings = upnp.getMappings();
    CHECK(mappings.size() == 1 && mappings[0].expiresAtMs == 14000 && mappings[0].renewCount == 1);
    CHECK(upnp.getStats().totalRenewed == 1);
    CHECK(upnp.pruneExpiredMappings(13999) == 0);

    // 显式移除后 Stop 只清理剩余映射；映射的 protocol 归一化为大写。
    CHECK(SUCCEEDED(upnp.AddPortMappingAt("TCP", 9000, 9000, "extra", 60, 10000)));
    CHECK(SUCCEEDED(upnp.RemovePortMapping("tcp", 9000)));
    CHECK(fake->RemoveCalls == 2);
    CHECK(upnp.getMappings().size() == 1);
    const int stopBefore = fake->StopCalls;
    upnp.Stop();
    CHECK(fake->StopCalls == stopBefore + 1);
    CHECK(fake->RemoveCalls == 3);
    CHECK(fake->RemovedMappings.back().first == "UDP");
    CHECK(upnp.getMappings().empty());
    CHECK(!upnp.IsStarted());

    // 后端移除失败时保留映射并计入 cleanupFailures，后续 Stop 重试清理。
    fake->FailRemove = true;
    CHECK(SUCCEEDED(upnp.Start(config)));
    CHECK(SUCCEEDED(upnp.AddPortMappingAt("TCP", 7000, 7000, "", 1, 2000)));
    CHECK(upnp.pruneExpiredMappings(3000) == 0);
    CHECK(upnp.hasMapping("TCP", 7000));
    CHECK(upnp.getStats().cleanupFailures >= 1);
    fake->FailRemove = false;
    upnp.Stop();
    CHECK(upnp.getMappings().empty());
    CHECK(fake->RemovedMappings.back().first == "TCP" &&
          fake->RemovedMappings.back().second == 7000);
}

void testUPnPDiscoveryAndSelection() {
    using namespace G2E::net;

    auto fake = std::make_shared<FakeUPnPBackend>();
    fake->AsyncDiscoveryAvailable = true;
    fake->DiscoveryCompleted = false;
    UPnPConfig config = makeFakeUPnPConfig();
    config.discoveryTimeoutMs = 1000;
    config.deviceTimeoutMs = 5000;
    config.maxDevices = 8;

    UPnP upnp(fake);
    CHECK(SUCCEEDED(upnp.Start(config)));
    CHECK(upnp.getDiscoveryState() == UPnPDiscoveryState::Idle);
    CHECK(SUCCEEDED(upnp.StartDiscovery(100)));
    CHECK(upnp.getDiscoveryState() == UPnPDiscoveryState::Discovering);
    CHECK(fake->BeginDiscoveryCalls == 1);
    CHECK(upnp.getDeviceStats().discoveryRounds == 1);

    const auto ppp = makeFakeGateway("uuid:router-ppp", kFakeWanPppService, 5);
    const auto ipSlow = makeFakeGateway("uuid:router-ip-b", kFakeWanIpService, 100);
    const auto ipFastZ = makeFakeGateway("uuid:router-ip-z", kFakeWanIpService, 20, 2);
    const auto ipFastA = makeFakeGateway("uuid:router-ip-a", kFakeWanIpService, 20);
    fake->DiscoveryQueue = {ppp, ipSlow, ipFastZ, ipFastA};
    CHECK(SUCCEEDED(upnp.PollDiscovery(150)));
    CHECK(upnp.getDiscoveryState() == UPnPDiscoveryState::Discovering);
    CHECK(fake->PollDiscoveryCalls == 1);
    CHECK(upnp.getDevices().size() == 4);
    CHECK(upnp.getDeviceStats().activeDevices == 4);
    CHECK(upnp.getDeviceStats().devicesAccepted == 4);
    UPnPDeviceInfo selected;
    CHECK(upnp.getSelectedDevice(selected));
    CHECK(selected.udn == "uuid:router-ip-a"); // 默认 PreferWANIPConnection + 响应时间 + udn tie-break
    CHECK(fake->LastSelectedUdn == "uuid:router-ip-a" && fake->SetSelectedCalls == 1);
    CHECK(upnp.getDeviceStats().selectionChanges == 1);

    // 重复设备更新其响应时间后，策略动态重选到更快的 WANIP 设备；本轮完成。
    auto updatedIpA = ipFastA;
    updatedIpA.responseTimeMs = 200;
    fake->DiscoveryQueue = {updatedIpA};
    fake->DiscoveryCompleted = true;
    CHECK(SUCCEEDED(upnp.PollDiscovery(200)));
    CHECK(upnp.getDiscoveryState() == UPnPDiscoveryState::Completed);
    CHECK(upnp.getDeviceStats().devicesUpdated == 1);
    CHECK(upnp.getDevices().size() == 4);
    CHECK(upnp.getSelectedDevice(selected) && selected.udn == "uuid:router-ip-z");
    CHECK(fake->SetSelectedCalls == 2);
    CHECK(upnp.getDeviceStats().selectionChanges == 2);

    // 设备超时：maxAge=2s 的设备在 2150 过期；选中设备过期后自动重选。
    CHECK(upnp.pruneExpiredDevices(2149) == 0);
    CHECK(upnp.getSelectedDevice(selected) && selected.udn == "uuid:router-ip-z");
    CHECK(upnp.pruneExpiredDevices(2150) == 1);
    CHECK(upnp.getDeviceStats().devicesExpired == 1);
    CHECK(upnp.getDevices().size() == 3);
    CHECK(upnp.getSelectedDevice(selected) && selected.udn == "uuid:router-ip-b");
    CHECK(fake->SetSelectedCalls == 3);
    CHECK(upnp.getDeviceStats().selectionChanges == 3);
    CHECK(upnp.pruneExpiredDevices(5150) == 2);
    CHECK(upnp.getDevices().size() == 1);
    CHECK(upnp.pruneExpiredDevices(5200) == 1);
    CHECK(upnp.getDevices().empty());
    CHECK(!upnp.getSelectedDevice(selected));
    CHECK(fake->ClearSelectedCalls >= 1);
    CHECK(upnp.getDeviceStats().activeDevices == 0);

    // LowestLatency 策略：响应时间优先于 WANIP/WANPPP 类型偏好。
    {
        auto syncFake = std::make_shared<FakeUPnPBackend>();
        syncFake->SyncDiscoveryAvailable = true;
        syncFake->SyncDevices = {
            makeFakeGateway("uuid:ppp", kFakeWanPppService, 5),
            makeFakeGateway("uuid:ip", kFakeWanIpService, 20)
        };
        UPnPConfig lowLatencyConfig = makeFakeUPnPConfig();
        lowLatencyConfig.selectionPolicy = UPnPDeviceSelectionPolicy::LowestLatency;
        UPnP lowLatency(syncFake);
        CHECK(SUCCEEDED(lowLatency.Start(lowLatencyConfig)));
        CHECK(SUCCEEDED(lowLatency.StartDiscovery(50))); // 异步 E_NOTIMPL -> 同步兜底
        CHECK(lowLatency.getDiscoveryState() == UPnPDiscoveryState::Completed);
        CHECK(syncFake->BeginDiscoveryCalls == 1 && syncFake->SyncDiscoverCalls == 1);
        UPnPDeviceInfo chosen;
        CHECK(lowLatency.getSelectedDevice(chosen) && chosen.udn == "uuid:ppp");
    }

    // 发现超时：取消后端轮询并进入 TimedOut；之后 Poll 为无操作。
    {
        auto timeoutFake = std::make_shared<FakeUPnPBackend>();
        timeoutFake->AsyncDiscoveryAvailable = true;
        timeoutFake->DiscoveryCompleted = false;
        UPnPConfig timeoutConfig = makeFakeUPnPConfig();
        timeoutConfig.discoveryTimeoutMs = 1000;
        UPnP timeoutUpnp(timeoutFake);
        CHECK(SUCCEEDED(timeoutUpnp.Start(timeoutConfig)));
        CHECK(SUCCEEDED(timeoutUpnp.StartDiscovery(1000)));
        CHECK(SUCCEEDED(timeoutUpnp.PollDiscovery(1999)));
        CHECK(timeoutUpnp.getDiscoveryState() == UPnPDiscoveryState::Discovering);
        CHECK(timeoutUpnp.PollDiscovery(2000) == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(timeoutUpnp.getDiscoveryState() == UPnPDiscoveryState::TimedOut);
        CHECK(timeoutFake->CancelDiscoveryCalls == 1);
        CHECK(timeoutUpnp.getDeviceStats().discoveryTimeouts == 1);
        const int pollCalls = timeoutFake->PollDiscoveryCalls;
        CHECK(SUCCEEDED(timeoutUpnp.PollDiscovery(2001)));
        CHECK(timeoutFake->PollDiscoveryCalls == pollCalls);
        CHECK(SUCCEEDED(timeoutUpnp.Update(2002)));
    }

    // 显式取消发现。
    {
        auto cancelFake = std::make_shared<FakeUPnPBackend>();
        cancelFake->AsyncDiscoveryAvailable = true;
        cancelFake->DiscoveryCompleted = false;
        UPnP cancelUpnp(cancelFake);
        CHECK(SUCCEEDED(cancelUpnp.Start(makeFakeUPnPConfig())));
        CHECK(SUCCEEDED(cancelUpnp.StartDiscovery(10)));
        cancelUpnp.CancelDiscovery();
        CHECK(cancelUpnp.getDiscoveryState() == UPnPDiscoveryState::Cancelled);
        CHECK(cancelFake->CancelDiscoveryCalls == 1);
        CHECK(cancelUpnp.getDeviceStats().discoveryCancelled == 1);
        CHECK(SUCCEEDED(cancelUpnp.Update(20)));
    }

    // 异步/同步都不支持与后端轮询失败：记录失败但不抛出，Update 仍安全返回。
    {
        auto unsupportedFake = std::make_shared<FakeUPnPBackend>();
        UPnP unsupported(unsupportedFake);
        CHECK(SUCCEEDED(unsupported.Start(makeFakeUPnPConfig())));
        CHECK(unsupported.StartDiscovery(0) == E_NOTIMPL);
        CHECK(unsupported.getDiscoveryState() == UPnPDiscoveryState::Failed);
        CHECK(unsupported.getDeviceStats().discoveryFailures == 1);

        auto failingFake = std::make_shared<FakeUPnPBackend>();
        failingFake->AsyncDiscoveryAvailable = true;
        failingFake->PollResult = E_FAIL;
        UPnP failing(failingFake);
        CHECK(SUCCEEDED(failing.Start(makeFakeUPnPConfig())));
        CHECK(SUCCEEDED(failing.StartDiscovery(0)));
        CHECK(failing.PollDiscovery(1) == E_FAIL);
        CHECK(failing.getDiscoveryState() == UPnPDiscoveryState::Failed);
        CHECK(failing.getDeviceStats().discoveryFailures == 1);
        CHECK(SUCCEEDED(failing.Update(2)));
    }
}

void testUPnPValidationAndOptional() {
    using namespace G2E::net;

    const UPnPDeviceInfo valid = makeFakeGateway("uuid:valid", kFakeWanIpService, 15, 60);
    CHECK(UPnP::isValidDeviceInfo(valid));
    UPnPDeviceInfo broken = valid;
    broken.udn.clear();
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.udn = "uuid:bad device";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.udn = std::string(257, 'a');
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.friendlyName = "bad\r\n";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.location = "ftp://192.168.1.1/desc.xml";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.location = "http://user@192.168.1.1/desc.xml";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.location = "http://192.168.1.1:99999/desc.xml";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.location = "http://192.168.1.1/desc.xml\r\nX: 1";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.controlUrl.clear();
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.serviceType = "not a urn";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.serviceType = "urn:bad\r\n";
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.responseTimeMs = 600001;
    CHECK(!UPnP::isValidDeviceInfo(broken));
    broken = valid;
    broken.maxAgeSeconds = 604801;
    CHECK(!UPnP::isValidDeviceInfo(broken));

    // 后端返回的畸形设备被拒绝，不进入设备表；超过 maxDevices 也拒绝。
    {
        auto fake = std::make_shared<FakeUPnPBackend>();
        fake->AsyncDiscoveryAvailable = true;
        fake->DiscoveryCompleted = true;
        auto badLocation = valid;
        badLocation.udn = "uuid:bad";
        badLocation.location = "ftp://router/desc.xml";
        auto badService = valid;
        badService.udn = "uuid:bad2";
        badService.serviceType = "urn:bad\r\n";
        fake->DiscoveryQueue = {valid, badLocation, badService};
        UPnP upnp(fake);
        CHECK(SUCCEEDED(upnp.Start(makeFakeUPnPConfig())));
        CHECK(SUCCEEDED(upnp.StartDiscovery(0)));
        CHECK(SUCCEEDED(upnp.PollDiscovery(1)));
        CHECK(upnp.getDiscoveryState() == UPnPDiscoveryState::Completed);
        CHECK(upnp.getDevices().size() == 1);
        CHECK(upnp.getDeviceStats().devicesAccepted == 1);
        CHECK(upnp.getDeviceStats().invalidDevicesRejected == 2);
    }
    {
        auto fake = std::make_shared<FakeUPnPBackend>();
        fake->AsyncDiscoveryAvailable = true;
        fake->DiscoveryCompleted = true;
        fake->DiscoveryQueue = {
            valid,
            makeFakeGateway("uuid:extra", kFakeWanIpService, 10)
        };
        UPnPConfig config = makeFakeUPnPConfig();
        config.maxDevices = 1;
        UPnP upnp(fake);
        CHECK(SUCCEEDED(upnp.Start(config)));
        CHECK(SUCCEEDED(upnp.StartDiscovery(0)));
        CHECK(SUCCEEDED(upnp.PollDiscovery(1)));
        CHECK(upnp.getDevices().size() == 1);
        CHECK(upnp.getDeviceStats().invalidDevicesRejected == 1);
    }

    // 映射请求本地校验：协议/端口/描述/租约。
    {
        auto fake = std::make_shared<FakeUPnPBackend>();
        UPnP upnp(fake);
        CHECK(SUCCEEDED(upnp.Start(makeFakeUPnPConfig())));
        CHECK(upnp.AddPortMapping("ICMP", 80, 80) == E_INVALIDARG);
        CHECK(upnp.AddPortMapping("TCP", 0, 80) == E_INVALIDARG);
        CHECK(upnp.AddPortMapping("TCP", 80, 80, std::string("bad\r\n")) == E_INVALIDARG);
        CHECK(upnp.AddPortMappingWithLease("TCP", 80, 80, "ok", 604801) == E_INVALIDARG);
        CHECK(SUCCEEDED(upnp.AddPortMappingWithLease("tcp", 80, 80, "ok", 60)));
        CHECK(upnp.hasMapping("TCP", 80));
        CHECK(upnp.RemovePortMapping("icmp", 80) == E_INVALIDARG);
        CHECK(SUCCEEDED(upnp.RemovePortMapping("tcp", 80)));
        CHECK(fake->AddCalls == 1 && fake->RemoveCalls == 1);
    }

    // UPnP 可选性：后端启动失败/禁用时所有维护入口均可安全无操作，游戏可继续运行。
    {
        auto failingFake = std::make_shared<FakeUPnPBackend>();
        failingFake->StartResult = E_ABORT;
        UPnP optional(failingFake);
        CHECK(optional.Start(makeFakeUPnPConfig()) == E_ABORT);
        CHECK(!optional.IsStarted());
        CHECK(!optional.IsAvailable());
        CHECK(SUCCEEDED(optional.Update(0)));
        CHECK(optional.StartDiscovery(0) == E_UNEXPECTED);
        CHECK(optional.PollDiscovery(0) == E_UNEXPECTED);
        CHECK(optional.AddPortMapping("TCP", 1, 1) == E_UNEXPECTED);

        UPnP disabled;
        CHECK(disabled.Start(UPnPConfig{}) == S_FALSE);
        CHECK(SUCCEEDED(disabled.Update(10)));
    }
}

void testUPnPMappingRefreshAndCleanup() {
    using namespace G2E::net;

    auto fake = std::make_shared<FakeUPnPBackend>();
    UPnPConfig config = makeFakeUPnPConfig();
    config.autoRefreshMappings = true;
    config.mappingRefreshLeadMs = 30000;
    UPnP upnp(fake);
    CHECK(SUCCEEDED(upnp.Start(config)));

    CHECK(SUCCEEDED(upnp.AddPortMappingAt("TCP", 5000, 5000, "map1", 10, 1000))); // expires 11000
    CHECK(SUCCEEDED(upnp.AddPortMappingAt("UDP", 5001, 5001, "map2", 0, 1000)));  // no expiry
    CHECK(fake->AddCalls == 2);
    CHECK(upnp.refreshMappings(2000) == 2);
    CHECK(fake->AddCalls == 4);
    auto mappings = upnp.getMappings();
    CHECK(mappings.size() == 2);
    CHECK(mappings[0].expiresAtMs == 12000 && mappings[0].renewCount == 1);
    CHECK(mappings[1].expiresAtMs == 0 && mappings[1].renewCount == 1);
    CHECK(upnp.getStats().totalRenewed == 2);
    CHECK(upnp.getStats().refreshFailures == 0);

    // 自动续期阈值取 min(mappingRefreshLeadMs, lease/2) = 5s；到期前 5s 才刷新。
    CHECK(SUCCEEDED(upnp.Update(6999)));
    CHECK(upnp.getStats().autoRefreshed == 0);
    CHECK(upnp.getMappings()[0].expiresAtMs == 12000);
    CHECK(SUCCEEDED(upnp.Update(7000)));
    CHECK(upnp.getStats().autoRefreshed == 1);
    CHECK(upnp.getStats().totalRenewed == 3);
    mappings = upnp.getMappings();
    CHECK(mappings[0].expiresAtMs == 17000 && mappings[0].renewCount == 2);
    CHECK(fake->AddCalls == 5);

    // 显式刷新失败计入 refreshFailures 且保留旧租约。
    fake->AddResult = E_FAIL;
    CHECK(upnp.refreshMappings(8000) == 0);
    CHECK(upnp.getStats().refreshFailures == 2);
    fake->AddResult = S_OK;

    // 过期映射由维护流程清理；clearMappings 批量移除剩余映射。
    CHECK(SUCCEEDED(upnp.AddPortMappingAt("TCP", 5002, 5002, "map3", 1, 10000))); // expires 11000
    const std::uint64_t expiredBefore = upnp.getStats().expiredMappings;
    CHECK(upnp.maintainMappings(11000) == 1);
    CHECK(upnp.getStats().expiredMappings == expiredBefore + 1);
    CHECK(!upnp.hasMapping("TCP", 5002));
    CHECK(upnp.getMappings().size() == 2);
    const int removeBefore = fake->RemoveCalls;
    CHECK(upnp.clearMappings() == 2);
    CHECK(fake->RemoveCalls == removeBefore + 2);
    CHECK(upnp.getMappings().empty());
    CHECK(upnp.getStats().activeMappings == 0);

    // 关闭自动续期时 Update 只清过期、不刷新临期映射。
    {
        auto noAutoFake = std::make_shared<FakeUPnPBackend>();
        UPnPConfig noAutoConfig = makeFakeUPnPConfig();
        noAutoConfig.autoRefreshMappings = false;
        noAutoConfig.mappingRefreshLeadMs = 30000;
        UPnP noAuto(noAutoFake);
        CHECK(SUCCEEDED(noAuto.Start(noAutoConfig)));
        CHECK(SUCCEEDED(noAuto.AddPortMappingAt("TCP", 6000, 6000, "noauto", 10, 0)));
        CHECK(SUCCEEDED(noAuto.Update(6000)));
        CHECK(noAuto.getStats().autoRefreshed == 0);
        CHECK(noAuto.getMappings().size() == 1);
        CHECK(noAuto.getMappings()[0].expiresAtMs == 10000);
    }
}

void testHttpClientDeadlineTimeout() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 4, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));

    std::thread server([&]() {
        TcpSocket conn;
        if(FAILED(listener.Accept(conn))) return;
        (void)conn.SetReceiveTimeout(2000);
        std::uint8_t buffer[512]{};
        std::string request;
        for(int i = 0; i < 16; ++i) {
            std::size_t got = 0;
            if(FAILED(conn.Receive(buffer, sizeof(buffer), &got)) || got == 0) break;
            request.append(reinterpret_cast<const char*>(buffer), got);
            if(request.find("\r\n\r\n") != std::string::npos) break;
        }
        const char* head = "HTTP/1.1 200 OK\r\nContent-Length: 10\r\nConnection: close\r\n\r\n";
        (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(head), std::strlen(head));
        std::this_thread::sleep_for(std::chrono::milliseconds(400));
        const char* body = "0123456789";
        (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(body), 10);
        conn.Close();
    });

    HttpClient client(100);
    HttpResponse response;
    const auto startedAt = std::chrono::steady_clock::now();
    const HRESULT hr = client.Get("http://127.0.0.1:" + std::to_string(bound.port) + "/slow", response);
    const auto elapsedMs = std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now() - startedAt).count();
    CHECK(FAILED(hr));
    CHECK(elapsedMs < 3000);
    server.join();
    listener.Close();
}

void testHttpClientBodyLengthValidation() {
    using namespace G2E::net;

    TcpSocket listener;
    CHECK(SUCCEEDED(listener.Listen(NetEndpoint{"127.0.0.1", 0}, 8, true)));
    NetEndpoint bound;
    CHECK(SUCCEEDED(listener.GetLocalEndpoint(&bound)));
    CHECK(SUCCEEDED(listener.SetNonBlocking(true)));

    std::atomic<int> handled{0};
    std::thread server([&]() {
        const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(5);
        while(handled.load() < 5 && std::chrono::steady_clock::now() < deadline) {
            TcpSocket conn;
            if(FAILED(listener.Accept(conn))) {
                std::this_thread::sleep_for(std::chrono::milliseconds(5));
                continue;
            }
            (void)conn.SetReceiveTimeout(2000);
            std::string request;
            std::uint8_t buffer[512];
            for(int i = 0; i < 16; ++i) {
                std::size_t got = 0;
                if(FAILED(conn.Receive(buffer, sizeof(buffer), &got)) || got == 0) break;
                request.append(reinterpret_cast<const char*>(buffer), got);
                if(request.find("\r\n\r\n") != std::string::npos) break;
            }

            if(request.rfind("GET /truncated HTTP/1.1\r\n", 0) == 0) {
                const std::string head =
                    "HTTP/1.1 200 OK\r\n"
                    "Content-Length: 1000\r\n"
                    "Connection: close\r\n"
                    "\r\n";
                const std::string partialBody(500, 'x');
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(head.data()), head.size());
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(partialBody.data()), partialBody.size());
            } else if(request.rfind("HEAD /head HTTP/1.1\r\n", 0) == 0) {
                const char* response =
                    "HTTP/1.1 200 OK\r\nContent-Length: 100\r\nConnection: close\r\n\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response), std::strlen(response));
            } else if(request.rfind("GET /no-content HTTP/1.1\r\n", 0) == 0) {
                const char* response =
                    "HTTP/1.1 204 No Content\r\nContent-Length: 5\r\nConnection: close\r\n\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response), std::strlen(response));
            } else if(request.rfind("GET /not-modified HTTP/1.1\r\n", 0) == 0) {
                const char* response =
                    "HTTP/1.1 304 Not Modified\r\nContent-Length: 5\r\nConnection: close\r\n\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response), std::strlen(response));
            } else if(request.rfind("GET /chunked-content-length HTTP/1.1\r\n", 0) == 0) {
                const char* response =
                    "HTTP/1.1 200 OK\r\n"
                    "Content-Length: 999\r\n"
                    "Transfer-Encoding: chunked\r\n"
                    "Connection: close\r\n"
                    "\r\n"
                    "3\r\nabc\r\n"
                    "0\r\n\r\n";
                (void)conn.SendAll(reinterpret_cast<const std::uint8_t*>(response), std::strlen(response));
            }
            handled.fetch_add(1);
            conn.Close();
        }
    });

    HttpClient client(3000);
    const std::string baseUrl = "http://127.0.0.1:" + std::to_string(bound.port);

    // 声明 1000 字节但仅发送 500 字节后关闭，必须拒绝。
    HttpResponse truncatedResponse;
    const HRESULT truncatedHr = client.Get(baseUrl + "/truncated", truncatedResponse);
    CHECK(FAILED(truncatedHr));
    CHECK(truncatedHr == HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    CHECK(truncatedResponse.body.empty());

    // HEAD/204/304 无响应体，即使带 Content-Length 也不等待或匹配 body。
    HttpRequest headRequest;
    headRequest.method = HttpMethod::Head;
    headRequest.url = baseUrl + "/head";
    HttpResponse headResponse;
    CHECK(SUCCEEDED(client.Execute(headRequest, headResponse)));
    CHECK(headResponse.statusCode == 200);
    CHECK(headResponse.body.empty());

    HttpResponse noContentResponse;
    CHECK(SUCCEEDED(client.Get(baseUrl + "/no-content", noContentResponse)));
    CHECK(noContentResponse.statusCode == 204);
    CHECK(noContentResponse.body.empty());

    HttpResponse notModifiedResponse;
    CHECK(SUCCEEDED(client.Get(baseUrl + "/not-modified", notModifiedResponse)));
    CHECK(notModifiedResponse.statusCode == 304);
    CHECK(notModifiedResponse.body.empty());

    // Transfer-Encoding 优先于 Content-Length，不得按冲突的 Content-Length 拒绝。
    HttpResponse chunkedResponse;
    CHECK(SUCCEEDED(client.Get(baseUrl + "/chunked-content-length", chunkedResponse)));
    CHECK(chunkedResponse.statusCode == 200);
    CHECK(chunkedResponse.body == "abc");

    server.join();
    listener.Close();
    CHECK(handled.load() == 5);
}

void testUPnPOptional() {
    using namespace G2E::net;

    UPnP disabled;
    UPnPConfig defaultConfig; // enabled = false
    CHECK(disabled.Start(defaultConfig) == S_FALSE);
    CHECK(!disabled.IsStarted());
    CHECK(!disabled.IsAvailable());
    CHECK(disabled.AddPortMapping("TCP", 25565, 25565) == S_FALSE);

    auto fake = std::make_shared<FakeUPnPBackend>();
    UPnP withBackend(fake);
    CHECK(withBackend.Start(defaultConfig) == S_FALSE);
    CHECK(fake->StartCalls == 0); // 未显式启用时绝不访问后端

    UPnPConfig enabled;
    enabled.enabled = true;
    CHECK(SUCCEEDED(withBackend.Start(enabled)));
    CHECK(withBackend.IsStarted());
    CHECK(withBackend.IsAvailable());
    CHECK(SUCCEEDED(withBackend.AddPortMapping("TCP", 25565, 25565, "test")));
    CHECK(SUCCEEDED(withBackend.RemovePortMapping("TCP", 25565)));
    CHECK(fake->StartCalls == 1);
    CHECK(fake->AddCalls == 1);
    CHECK(fake->RemoveCalls == 1);
    withBackend.Stop();
    CHECK(!withBackend.IsStarted());
    CHECK(fake->StopCalls == 1);
    CHECK(withBackend.AddPortMapping("TCP", 1, 1) == E_UNEXPECTED);

    UPnP noBackend;
    CHECK(noBackend.Start(enabled) == E_NOTIMPL);
    CHECK(!noBackend.IsStarted());
}
} // namespace

int main() {
    testInterfaces();
    testWinsockRuntimeLifecycle();
    testHttpParsing();
    testHttpRequestSecurity();
    testHttpResponseParser();
    testHttpParserStreamingCallbacks();
    testEndpointFamilies();
    testUdpLoopback();
    testTcpLoopback();
    testTcpConnectionStateAndHalfClose();
    testSocketMoveOwnership();
    testIpv6Loopback();
    testHttpClientLoopback();
    testHttpClientIpv6Loopback();
    testHttpClientFeatures();
    testHttpKeepAlive();
    testHttpRedirectSecurityAndLoop();
    testHttpDownloadProgressAndCancellation();
    testHttpRedirectTotalTimeout();
    testTlsCertificateVerification();
    testTlsHandshakeCancellationAndTimeout();
    testHttpClientBodyLengthValidation();
    testFramedTransports();
    testServerClientHandleIsolation();
    testServerSlotRecyclingStress();
    testServerAcceptAllocationFailure();
    testRemoteSession();
    testLocalSession();
    testSessionAdapters();
    testTcpNonBlockingSend();
    testMessageFramingSecurity();
    testReliableUdpProtocol();
    testReliableUdpAdvanced();
    testReliableUdpSimulation();
    testSessionSyncProtocol();
    testSessionSyncSequenceWrap();
    testUPnPMappingLifecycle();
    testUPnPDiscoveryAndSelection();
    testUPnPValidationAndOptional();
    testUPnPMappingRefreshAndCleanup();
    testHttpClientDeadlineTimeout();
    testUPnPOptional();
    std::printf("NetworkCoreCheck: %d passed, %d failed\n", gPassed, gFailed);
    return gFailed == 0 ? 0 : 1;
}
