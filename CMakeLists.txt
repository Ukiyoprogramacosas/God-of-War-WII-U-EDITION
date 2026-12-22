cmake_minimum_required(VERSION 3.13)

set(CMAKE_TOOLCHAIN_FILE "$ENV{DEVKITPRO}/wut/share/wut.toolchain.cmake" CACHE FILEPATH "")
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

project(gowu C CXX)

include("${DEVKITPRO}/wut/share/wut.cmake" REQUIRED)

file(GLOB_RECURSE GOW_PORT_SRCS CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/port/output/*.cpp"
)

add_executable(gowu.elf
    wiiu/src/main.cpp
    wiiu/shim/src/runtime.cpp
    ${GOW_PORT_SRCS}
)

set_target_properties(gowu.elf PROPERTIES SUFFIX "")

target_include_directories(gowu.elf PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/wiiu/shim/include
    ${CMAKE_CURRENT_SOURCE_DIR}/port/output
)

target_compile_options(gowu.elf PRIVATE
    -Wall
    -Wextra
    -Wno-unused-parameter
    -ffunction-sections
    -fdata-sections
)

if(GOW_PORT_SRCS)
    set_source_files_properties(${GOW_PORT_SRCS} PROPERTIES COMPILE_OPTIONS "-O0;-g0;-pipe;-fno-exceptions;-fno-rtti;-fno-var-tracking;-fno-var-tracking-assignments;-ftrack-macro-expansion=0;--param;ggc-min-expand=10;--param;ggc-min-heapsize=32768")
endif()

set_source_files_properties(
    "${CMAKE_CURRENT_SOURCE_DIR}/wiiu/src/main.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/wiiu/shim/src/runtime.cpp"
    PROPERTIES COMPILE_OPTIONS "-O2;-g"
)

target_link_options(gowu.elf PRIVATE -Wl,--gc-sections)
target_link_libraries(gowu.elf PRIVATE wut)
