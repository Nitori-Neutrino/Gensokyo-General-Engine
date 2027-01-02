# 预构建检查：若 copyright.rc 比上次生成的 copyright.res 新，则删除 .res，
# 让 MSBuild 重新编译版本资源。
#
# 为什么需要它：MSBuild 对 ResourceCompile 的增量判断依赖 FileTracker 日志。
# 如果有第三方 DLL（例如 Steam 游戏内覆盖层）注入 rc.exe 并写入自己的日志文件，
# 该写入会被当作“输出”记录进日志，且会持续被外部程序刷新，导致 .rc 改动被误判为
# “已是最新”。这里直接用时间戳兜底，保证改动一定生效，且不改动时代价极小。
#
# 由 CMakeLists.txt 以 -DG2E_RC_FILE=... -DG2E_RES_FILE=... -P 本脚本 方式调用。

if(NOT G2E_RC_FILE OR NOT G2E_RES_FILE)
    message(FATAL_ERROR "G2E_RC_FILE / G2E_RES_FILE 未定义")
endif()

if(EXISTS "${G2E_RC_FILE}" AND EXISTS "${G2E_RES_FILE}")
    file(TIMESTAMP "${G2E_RC_FILE}"  rc_time  "%s" UTC)
    file(TIMESTAMP "${G2E_RES_FILE}" res_time "%s" UTC)
    if(rc_time GREATER res_time)
        file(REMOVE "${G2E_RES_FILE}")
        message(STATUS "copyright.rc is newer than copyright.res, forcing resource rebuild")
    endif()
endif()
