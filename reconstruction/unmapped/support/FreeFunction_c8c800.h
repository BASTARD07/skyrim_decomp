// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionc8c800: GUESS(low)
// TinyLeafObjc8c800: STANDIN GUESS(low)
// FunctionTinycc3300: GUESS(low)
// FunctionTinyc9cf10: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjc8c800
{
    std::uint8_t unk_00[0x98];
    std::uint8_t field_98;
};
static_assert(sizeof(TinyLeafObjc8c800) == 0x99, "TinyLeafObjc8c800 size");

extern void FunctionTinycc3300(void*);
extern void FunctionTinyc9cf10(void*);

void Functionc8c800(TinyLeafObjc8c800* self);
