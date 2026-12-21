// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function12fca70: GUESS(low)
// TinyLeafObj12fca70: STANDIN GUESS(low)
// FunctionTiny1383500: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj12fca70
{
    std::uint8_t unk_00[0x1A70];
    char* field_1A70;
};
static_assert(sizeof(TinyLeafObj12fca70) == 0x1A78, "TinyLeafObj12fca70 size");

extern void* FunctionTiny1383500(void*);

void* Function12fca70(TinyLeafObj12fca70* self);
