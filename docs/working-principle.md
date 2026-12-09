# HIDector working principle

1. A USB peripheral is connected to the external USB host port.
2. The host stack enumerates the device and reads its descriptors.
3. HID interface descriptors are inspected to classify the interface.
4. The device category and connection state are shown on the OLED.
5. Optional diagnostic information is printed to the serial console.

## Suggested classification
- HID boot subclass + keyboard protocol: Keyboard
- HID boot subclass + mouse protocol: Mouse
- HID class without those boot protocols: Other HID

Not every keyboard or mouse uses the boot protocol. A robust implementation
should parse the HID report descriptor and interface descriptors rather than
relying only on product names.

## Privacy boundary
This project should identify device/interface metadata only. It should not
record keystrokes, inject keystrokes, or interact with the host computer's
operating system.
