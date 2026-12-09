# HIDector – Pico 2 USB HID Detector

A starter firmware/documentation repository for a USB HID awareness device built
around the Raspberry Pi Pico 2 (RP2350).

## What it is intended to do
- Detect USB HID peripherals connected to the host port.
- Identify HID interface type (keyboard, mouse, or other HID).
- Display connection/status information on an SSD1306 128x64 I2C OLED.
- Log USB device and interface information over the serial console.

> **Status: starter scaffold, not a ready-to-flash firmware release.**
> The Pico 2's onboard USB connector is a USB device port. To attach a keyboard
> or mouse, the project needs a separate USB host implementation and suitable
> host hardware/wiring. This scaffold documents a PIO-USB host approach; the
> exact PIO-USB/TinyUSB integration must be completed and tested against the
> library version selected for your build.

## Hardware
- Raspberry Pi Pico 2
- USB-A female host connector
- 0.96-inch SSD1306 I2C OLED (3.3 V logic)
- Proper USB VBUS 5 V supply with current limiting/protection
- Optional USB power switch/current monitor

Do not connect USB VBUS 5 V to a Pico GPIO. Keep D+ and D- wiring short and
follow the selected PIO-USB host library's pin and resistor requirements.
A USB-A receptacle alone does not make the Pico 2 a USB host.

## Suggested software stack
- Raspberry Pi Pico SDK
- TinyUSB host stack
- A Pico PIO USB host implementation compatible with Pico 2 / RP2350
- SSD1306 OLED driver (I2C)

Useful upstream projects:
- Pico SDK: https://github.com/raspberrypi/pico-sdk
- TinyUSB: https://github.com/hathach/tinyusb
- Pico PIO USB: https://github.com/sekigon-gonnoc/Pico-PIO-USB

Check the current upstream documentation for RP2350 support and API changes
before building. Do not assume that every RP2040 PIO-USB example works unchanged
on Pico 2.

## Repository layout
```text
firmware/
  CMakeLists.txt
  include/hidector.h
  src/main.c
hardware/
  wiring.md
docs/
  working-principle.md
```

## Detection scope and safety
HIDector is intended for passive device identification and security awareness.
It should not capture keystrokes, inject input, or execute commands on a
connected computer. The starter callbacks only provide placeholders for
report/interface classification.

## Build
1. Install the Raspberry Pi Pico SDK and its toolchain.
2. Clone/configure a Pico 2-compatible Pico PIO USB host implementation.
3. Complete the host-controller initialization and TinyUSB host integration
   for the selected library version.
4. Add an SSD1306 driver and implement the display functions.
5. Configure `PICO_BOARD=pico2` and build using the documented CMake workflow
   for your selected host library.

The included CMake file is a project scaffold and will need the selected
PIO-USB/TinyUSB host target linked before a complete firmware build.
