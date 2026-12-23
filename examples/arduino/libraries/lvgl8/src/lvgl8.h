#pragma once

// A distinct include lets Arduino resolve the v8 port before searching for lvgl.h.
#include "lvgl.h"
#if LVGL_VERSION_MAJOR != 8
#error "This example requires the bundled LVGL 8 library"
#endif
