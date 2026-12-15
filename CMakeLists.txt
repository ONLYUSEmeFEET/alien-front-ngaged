cmake_minimum_required(VERSION 3.20)
project(AlienFrontNGaged LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)

set(SDL2_DIR_LOCAL "${CMAKE_SOURCE_DIR}/third_party/SDL2-2.30.11/x86_64-w64-mingw32")

add_executable(AlienFront
    third_party/miniz_tinfl.c
    src/xforge/cfl3.cpp
    src/xforge/image_loader.cpp
    src/xforge/xff_loader.cpp
    src/xforge/pr3_loader.cpp
    src/xforge/audio.cpp
    src/xforge/gl_loader.cpp
    src/xforge/renderer_gl.cpp
    src/xforge/input.cpp
    src/game/afo_persistence.cpp
    src/game/afo_world.cpp
    src/game/afo_game.cpp
    src/main.cpp
)

target_include_directories(AlienFront PRIVATE
    "${CMAKE_SOURCE_DIR}/src"
    "${CMAKE_SOURCE_DIR}/third_party"
    "${SDL2_DIR_LOCAL}/include"
    "${SDL2_DIR_LOCAL}/include/SDL2"
)

target_link_directories(AlienFront PRIVATE
    "${SDL2_DIR_LOCAL}/lib"
)

# Link SDL2, OpenGL, and static MinGW runtime libs so AlienFront.exe runs on clean PATH
target_link_libraries(AlienFront PRIVATE
    mingw32
    SDL2main
    SDL2
    opengl32
    gdi32
    winmm
    ws2_32
    -Wl,-Bstatic,--whole-archive
    -lwinpthread
    -Wl,--no-whole-archive,-Bdynamic
)

if(MINGW)
    target_compile_options(AlienFront PRIVATE
        $<$<COMPILE_LANGUAGE:CXX>:-Wall -Wextra -Wno-unused-parameter>
    )
    target_link_options(AlienFront PRIVATE
        -static-libgcc
        -static-libstdc++
    )
endif()

# Copy SDL2.dll next to AlienFront.exe for clean-PATH execution
add_custom_command(TARGET AlienFront POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${SDL2_DIR_LOCAL}/bin/SDL2.dll"
        "$<TARGET_FILE_DIR:AlienFront>/SDL2.dll"
)
