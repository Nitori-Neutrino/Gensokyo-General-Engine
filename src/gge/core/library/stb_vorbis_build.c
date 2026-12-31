/*
 * Third-party build wrapper for stb_vorbis.
 *
 * 上游源码 library/stb_vorbis.c 保持原样；本文件只负责加载独立的第三方编译配置
 * 并作为 hxcpp 独立 files 组（__third_party__）的编译单元。
 */
#include "third_party_options.h"
#include "stb_vorbis.c"
