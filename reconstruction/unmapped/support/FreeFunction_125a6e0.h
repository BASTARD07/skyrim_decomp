// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function125a6e0: GUESS(low)
// TinyLeafCallback125a6e0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafCallback125a6e0
{
    std::uint8_t unk_00[8];
    void* (*fn)(void*);
};
static_assert(sizeof(TinyLeafCallback125a6e0) == 0x10, "TinyLeafCallback125a6e0 size");

void* Function125a6e0(TinyLeafCallback125a6e0* obj, void* arg);
