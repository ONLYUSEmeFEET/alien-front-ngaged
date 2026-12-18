cmake_minimum_required(VERSION 3.20)
project(AlienFrontNGaged LANGUAGES C CXX)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(SDL2_DIR_LOCAL "${CMAKE_SOURCE_DIR}/third_party/SDL2-2.30.11/x86_64-w64-mingw32")

set(AFO_HOST_SRCS
    third_party/miniz_tinfl.c
    third_party/ngage-lcd-filters/DisplayFilters.c
    src/host/arm_cpu.c
    src/host/e32_loader.c
    src/host/symbian_shims.c
    src/host/oracle.c
    src/host/ab_verify.c
    src/host/afo_settings.c
    src/host/overlay_ui.c
    src/host/arcade_gfx.c
    src/host/hangar_3d.c
    src/host/restoration_hooks.c
    src/host/audio_pack.c
    src/host/input_map.c
    src/host/net_transport.c
    src/host/host_main.c
    src/reimpl/reimpl_registry.c
    src/reimpl/reimpl_app.c
    src/reimpl/reimpl_world_entities.c
    src/reimpl/reimpl_ui_audio_hud.c
    src/reimpl/reimpl_combat_screens.c
)

if(WIN32)
    list(APPEND AFO_HOST_SRCS src/host/afo_win32.rc)
endif()

# Phase 1 / Phase 2: ARMv4 Oracle Host + Per-Call A/B Reimpl Verifier
add_executable(afohost
    ${AFO_HOST_SRCS}
)

target_include_directories(afohost PRIVATE
    "${CMAKE_SOURCE_DIR}/src"
    "${CMAKE_SOURCE_DIR}/src/host"
    "${CMAKE_SOURCE_DIR}/third_party"
    "${CMAKE_SOURCE_DIR}/third_party/ngage-lcd-filters"
    "${SDL2_DIR_LOCAL}/include"
    "${SDL2_DIR_LOCAL}/include/SDL2"
)

target_link_directories(afohost PRIVATE
    "${SDL2_DIR_LOCAL}/lib"
)

# Link SDL2 and static MinGW runtime libs so afohost.exe runs under clean PATH
target_link_libraries(afohost PRIVATE
    SDL2
    ws2_32
    m
    -Wl,-Bstatic
    -lwinpthread
    -Wl,-Bdynamic
)

if(MINGW)
    target_compile_options(afohost PRIVATE
        $<$<COMPILE_LANGUAGE:C>:-Wall -Wextra -Wno-unused-parameter -O2 -DNDEBUG>
    )
    target_link_options(afohost PRIVATE
        -static-libgcc -s
        -Wl,--dynamicbase -Wl,--nxcompat
    )
endif()

add_custom_command(TARGET afohost POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${SDL2_DIR_LOCAL}/bin/SDL2.dll"
        "$<TARGET_FILE_DIR:afohost>/SDL2.dll"
)

# Phase 3-5: Standalone Native x64 Binary (ZERO ARMv4 interpreter, 100% native x64 C11)
file(GLOB AFO_RECOMP_GEN_SRCS "${CMAKE_SOURCE_DIR}/src/recomp_gen/recomp_*.c")

add_executable(AlienFront_x64
    ${AFO_HOST_SRCS}
    ${AFO_RECOMP_GEN_SRCS}
)

target_compile_definitions(AlienFront_x64 PRIVATE AFO_NATIVE_X64=1)

target_include_directories(AlienFront_x64 PRIVATE
    "${CMAKE_SOURCE_DIR}/src"
    "${CMAKE_SOURCE_DIR}/src/host"
    "${CMAKE_SOURCE_DIR}/third_party"
    "${CMAKE_SOURCE_DIR}/third_party/ngage-lcd-filters"
    "${SDL2_DIR_LOCAL}/include"
    "${SDL2_DIR_LOCAL}/include/SDL2"
)

target_link_directories(AlienFront_x64 PRIVATE
    "${SDL2_DIR_LOCAL}/lib"
)

target_link_libraries(AlienFront_x64 PRIVATE
    SDL2
    ws2_32
    m
    -Wl,-Bstatic
    -lwinpthread
    -Wl,-Bdynamic
)

if(MINGW)
    target_compile_options(AlienFront_x64 PRIVATE
        $<$<COMPILE_LANGUAGE:C>:-Wall -Wextra -Wno-unused-parameter -Wno-unused-label -O2 -DNDEBUG>
    )
    target_link_options(AlienFront_x64 PRIVATE
        -static-libgcc -s
        -Wl,--stack,8388608
        -Wl,--dynamicbase -Wl,--nxcompat
    )
endif()

add_custom_command(TARGET AlienFront_x64 POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${SDL2_DIR_LOCAL}/bin/SDL2.dll"
        "$<TARGET_FILE_DIR:AlienFront_x64>/SDL2.dll"
)
