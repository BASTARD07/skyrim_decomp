// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function6e9fd0: GUESS(low)
// TinyLeafObj6e9fd0: STANDIN GUESS(low)
// FunctionTiny70ae70: GUESS(low)
// FunctionTiny72e2b0: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj6e9fd0
{
    std::uint8_t unk_00[8];
    void* field_8;
    void* field_10;
};
static_assert(sizeof(TinyLeafObj6e9fd0) == 0x18, "TinyLeafObj6e9fd0 size");

extern void FunctionTiny70ae70(TinyLeafObj6e9fd0*, void*, void*, void*, void*, bool);
extern void FunctionTiny72e2b0(TinyLeafObj6e9fd0*, void*, void*, void*, void*);

void Function6e9fd0(TinyLeafObj6e9fd0* self, void* a, void* b, void* c, void* d, bool flag);
