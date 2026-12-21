// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb8cef0 Functionb8cef0
#include "FreeFunction_b8cef0.h"

// Clears an eight-byte output slot.
void Functionb8cef0(void* unused1, void* unused2, std::uint64_t* out)
{
    (void)unused1;
    (void)unused2;
    std::memset(out, 0, sizeof(*out));
}
