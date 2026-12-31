# G2E Third-Party Libraries

本目录只存放 vendored（源码内嵌）的第三方库。公共引擎头文件不得包含这里的任何头文件；
第三方实现只能通过实现单元（`.cpp`）和独立编译组 `__third_party__` 进入构建。

## 版本与许可证清单

| Library | Pinned version | Upstream | License | Vendored files |
| --- | --- | --- | --- | --- |
| Microsoft GSL | 2.1.0 (vendored header snapshot) | https://github.com/microsoft/GSL | MIT | `gsl/gsl`, `gsl/gsl_algorithm`, `gsl/gsl_assert`, `gsl/gsl_byte`, `gsl/gsl_util`, `gsl/multi_span`, `gsl/pointers`, `gsl/span`, `gsl/string_span` |
| stb_vorbis | 1.25 (2026-11-19) | https://github.com/nothings/stb | MIT OR Public Domain (dual) | `stb_vorbis.c` |
| stduuid | vendored snapshot (pinned by SHA-256; upstream has no version macro) | https://github.com/mariusbancila/stduuid | MIT | `uuid.h` |
| LuaJIT | 2.1.ROLLING (2026 source snapshot, generated `luajit.h`) | https://luajit.org/ | MIT | `LuaJIT-2.1/src`, `LuaJIT-2.1/dynasm`, `LuaJIT-2.1/lib/x64/lua51.lib` |

许可证全文保存在 `licenses/` 目录：

- `licenses/Microsoft.GSL.LICENSE.txt`
- `licenses/stb_vorbis.LICENSE.txt`
- `licenses/stduuid.LICENSE.txt`
- `licenses/LuaJIT.LICENSE.txt`

## 版本锁定（SHA-256）

以下哈希对应当前仓库中实际编译的第三方文件内容；升级第三方库时必须同步更新本清单和许可证：

```text
97a8febc738e6a29fafc8d8bc557c7f17ad3db7ba6544485f59395cc6008b764  stb_vorbis.c
9489a038518e499d361d5f7464887d06155aa5f640371b888fad65dc1c38acda  uuid.h
d49f9e83b33160874f1e07f69e2e76b0b3cfcd685a39974d393d715a5e1fdd5b  gsl/gsl
35120c7114a62d65e5017067a40da96c12ea8819e2d678898d760770d5bd085c  gsl/gsl_algorithm
ddfbf8092255db5fb94a587ba6ef60828ebc685e430b454f994f4e9596d26f59  gsl/gsl_assert
9eb228d37b7d1f9f0be9fbcc4c364b1741b2fbb1cbc49542ac46e974d344a267  gsl/gsl_byte
a1455525fa450d810aa01f0100bc4235ea32ac9cbac4a3be862b47a1dca4ecf4  gsl/gsl_util
52e20245007b236dcae8c3837c8a21891865c21ca8cd0f95ae32a55cf0903e80  gsl/multi_span
66b5f46d19a511c46c766e21c68e4bf8e4776e6676f4317816f0e3bc14137bf9  gsl/pointers
4db01e5af063489da6484fc03ecd153c8156a58fd41f1cdb90d03c2a18dc960d  gsl/span
2e18a716df9ef235ede6c7b5a2b6a1b4348d14c2bef55535e07822bbb161ccb5  gsl/string_span
```

## 源码修改约定

- `stb_vorbis.c`：保持上游文件原样；引擎适配仅放在 `stb_vorbis_build.c` 与 `third_party_options.h`。
- `gsl/*`：保持上游文件原样；通过 `third_party_options.h` 选择契约违例策略（当前为 terminate）。
- `uuid.h`：当前 vendored 副本含有一处路径适配（`#include "library/gsl/span"`）及能力探测调整；
  后续升级应优先用上游原版并只在 `UUID.cpp` 适配，避免继续改动第三方源码。
- 任何第三方源码改动都必须在提交说明与上表中记录原因。

## 独立编译选项

第三方库不放在引擎公共 `__externs__` 编译组中，而由 `gge.framework.Main` 的 `@:buildXml`
声明独立 `__third_party__` files 组：

- 编译单元：`library/stb_vorbis_build.c`、`interface/UUID.cpp`。
- 第三方组使用独立的 include 路径、`/std:c++17`、`/utf-8` 与 `/w`（屏蔽第三方头警告），
  不继承引擎 `__externs__` 中的 `/fp:fast`、`G2E_AVX2` 等引擎级优化选项。
- 第三方配置宏统一由 `library/third_party_options.h` 提供：
  - GSL：`GSL_TERMINATE_ON_CONTRACT_VIOLATION`；
  - stb_vorbis：`STB_VORBIS_NO_STDIO`、`STB_VORBIS_NO_PUSHDATA_API`；
  - stduuid：使用线程局部随机生成器，不启用系统/时间 UUID 生成器。

## 公共 API 隔离规则

- `interface/UUID.h` 只暴露 16 字节 `G2E::UUID` 值类型和 `UUIDGenerator` 声明，不包含
  `library/uuid.h`、GSL 或任何第三方头文件；第三方实现只在 `interface/UUID.cpp` 中出现。
- `win32/Audio.h` 不包含 `stb_vorbis.c`；仅 `Audio.cpp` 在实现内部包含声明/配置。
- 新增第三方库时应遵循相同规则：实现放 `.cpp`，配置放独立选项文件，许可证与哈希写入本清单，
  并加入 `__third_party__` 独立编译组。
