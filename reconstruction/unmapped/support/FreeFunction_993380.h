// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function993380: GUESS(low)
// TinyLeafObj993380: STANDIN GUESS(low)
// FunctionTiny2485d0: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj993380
{
    std::uint8_t unk_00[0x303FC];
    std::uint8_t field_303FC;
};
static_assert(sizeof(TinyLeafObj993380) == 0x303FD, "TinyLeafObj993380 size");

extern void FunctionTiny2485d0(void*);

void Function993380(TinyLeafObj993380* self);
