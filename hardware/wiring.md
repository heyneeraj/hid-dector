# Hardware and wiring notes

## OLED (SSD1306 I2C)
Example wiring (verify the pins against your own board and firmware config):

| OLED | Pico 2 |
|---|---|
| VCC | 3V3(OUT) |
| GND | GND |
| SDA | GP4 |
| SCL | GP5 |

The included scaffold does not yet initialize the OLED; add an SSD1306 driver
and configure I2C0 on GP4/GP5.

## USB host connector
A USB-A female connector must be connected to a real USB host implementation.
For the proposed PIO-USB approach, follow the selected Pico PIO USB library's
RP2350-specific pinout and electrical requirements exactly.

Important:
- USB VBUS is 5 V. Never connect it to a GPIO.
- Provide a suitable 5 V host supply with over-current protection.
- D+ and D- must use the host library's prescribed pins and circuit.
- Share ground between the USB host circuit and Pico 2.
- Do not hot-plug devices into an unpowered or incorrectly wired port.

The onboard Pico 2 USB connector is for connecting the Pico to a computer; it
is not the USB-A host port for the peripheral being inspected.
