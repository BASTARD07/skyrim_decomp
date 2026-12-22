// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e8300, Timer6e8300, Rate6e8300, unknown, start, divisor, Lookup6e8300, ReadTime6e8300, g_clock6e8300, g_period6e8300, g_scale6e8300: GUESS(low)
#pragma once

struct Timer6e8300 {
    unsigned char unknown[0x48];
    float start;
};

struct Rate6e8300 {
    unsigned char unknown[0x34];
    float divisor;
};

extern void* g_clock6e8300;
extern const float g_period6e8300;
extern const float g_scale6e8300;
Rate6e8300* Lookup6e8300(unsigned id);
float ReadTime6e8300(void* clock);

float Function6e8300(const Timer6e8300* timer);
