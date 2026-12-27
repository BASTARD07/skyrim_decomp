// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no sibling or third-party code adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x256290 Function256290
// Adapted bodies: none
#include "FreeFunction_256290.h"

namespace {
extern "C" const void* const kVtable180a1c8[];  // 0x180a1c8
}  // namespace

// Initializes vtable and clamps unknown08 to 1 and unknown0a to at most 4.
Object256290* Function256290(Object256290* self, std::uint16_t a, std::uint16_t b)
{
    self->unknown08 = a;
    self->vtable = kVtable180a1c8;
    while (self->unknown08 > 1) {
        --self->unknown08;
    }
    while (self->unknown08 == 0) {
        ++self->unknown08;
    }
    self->unknown0a = b;
    if (self->unknown0a > 4) {
        self->unknown0a = 4;
    }
    return self;
}
