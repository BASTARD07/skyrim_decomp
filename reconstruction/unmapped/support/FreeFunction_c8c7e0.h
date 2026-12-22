// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionc8c7e0: GUESS(low)
// TinyLeafObjc8c7e0: STANDIN GUESS(low)
// FunctionTinycc32e0: GUESS(low)
// FunctionTinyc9cdc0: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjc8c7e0
{
    std::uint8_t unk_00[0x98];
    std::uint8_t field_98;
};
static_assert(sizeof(TinyLeafObjc8c7e0) == 0x99, "TinyLeafObjc8c7e0 size");

extern void FunctionTinycc32e0(void*);
extern void FunctionTinyc9cdc0(void*);

void Functionc8c7e0(TinyLeafObjc8c7e0* self);
