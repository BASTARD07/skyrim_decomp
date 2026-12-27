// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// check_threshold_with_flag_101e300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct ThresholdObject {
    unsigned char leadBytes[0x67];
    unsigned char hasFlag;     // +0x67
    unsigned char innerBytes[0xC4];
    unsigned char stateLow;    // +0x12C
    unsigned char active;      // +0x12D
};

extern "C" void check_threshold_with_flag_101e300(ThresholdObject* obj, float threshold);
