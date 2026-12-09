#ifndef HIDECTOR_H
#define HIDECTOR_H

#include <stdint.h>

typedef enum {
    HIDECTOR_DEVICE_UNKNOWN = 0,
    HIDECTOR_DEVICE_KEYBOARD,
    HIDECTOR_DEVICE_MOUSE,
    HIDECTOR_DEVICE_OTHER_HID
} hidector_device_type_t;

void hidector_display_init(void);
void hidector_display_status(const char *line1, const char *line2);
const char *hidector_type_name(hidector_device_type_t type);

#endif
