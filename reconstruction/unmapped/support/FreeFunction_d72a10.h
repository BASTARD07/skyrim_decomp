// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functiond72a10: GUESS(low)
// TinyLeafObjd72a10: STANDIN GUESS(low)
// FunctionTiny15a97ec: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjd72a10
{
    std::uint8_t flag_00;
    std::uint8_t unk_01[0x17];
    void* field_18;
};
static_assert(sizeof(TinyLeafObjd72a10) == 0x20, "TinyLeafObjd72a10 size");

extern void FunctionTiny15a97ec(void*, void*);

void Functiond72a10(char* inner, void* arg);
