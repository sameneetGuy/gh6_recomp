#include <rex/logging.h>
#include "generated/gh6_init.h"

void ControllerHook(rex::Register& r11) {
    r11.u64 = 0x7;
}