// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function12fc980: GUESS(low)
// TinyLeafObj12fc980: STANDIN GUESS(low)
// FunctionTiny1383040: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj12fc980
{
    std::uint8_t unk_00[0x1A70];
    char* field_1A70;
};
static_assert(sizeof(TinyLeafObj12fc980) == 0x1A78, "TinyLeafObj12fc980 size");

extern void* FunctionTiny1383040(void*);

void* Function12fc980(TinyLeafObj12fc980* self);
