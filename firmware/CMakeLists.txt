cmake_minimum_required(VERSION 3.13)

# Set PICO_SDK_PATH in your environment or pass it to CMake.
include($ENV{PICO_SDK_PATH}/external/pico_sdk_import.cmake)

project(hidector_pico2 C CXX ASM)
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

pico_sdk_init()

add_executable(hidector
    src/main.c
)

target_include_directories(hidector PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}/include
)

target_link_libraries(hidector
    pico_stdlib
    hardware_i2c
)

pico_enable_stdio_usb(hidector 1)
pico_enable_stdio_uart(hidector 0)

# TODO: Link the selected Pico-USB host/TinyUSB host library here.
# TODO: Add the SSD1306 driver source/library here.

pico_add_extra_outputs(hidector)
