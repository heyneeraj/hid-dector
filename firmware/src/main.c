#include <stdio.h>
#include "pico/stdlib.h"
#include "hidector.h"

/*
 * Starter application only.
 *
 * Implement these functions using the SSD1306 driver you select.
 * Initialize the PIO-USB host controller and TinyUSB host stack according
 * to the exact upstream library version you install.
 */
void hidector_display_init(void) {
    // TODO: Initialize SSD1306 over I2C.
}

void hidector_display_status(const char *line1, const char *line2) {
    // TODO: Render two status lines on the OLED.
    (void)line1;
    (void)line2;
}

const char *hidector_type_name(hidector_device_type_t type) {
    switch (type) {
        case HIDECTOR_DEVICE_KEYBOARD: return "Keyboard";
        case HIDECTOR_DEVICE_MOUSE: return "Mouse";
        case HIDECTOR_DEVICE_OTHER_HID: return "Other HID";
        default: return "Unknown";
    }
}

int main(void) {
    stdio_init_all();
    sleep_ms(1500);

    hidector_display_init();
    hidector_display_status("HIDector", "Starting...");

    printf("\nHIDector Pico 2 starter firmware\n");
    printf("USB host stack is not initialized in this scaffold.\n");
    printf("Complete PIO-USB + TinyUSB host integration before testing.\n");

    while (true) {
        hidector_display_status("HIDector", "Host not configured");
        sleep_ms(1000);
    }
}
