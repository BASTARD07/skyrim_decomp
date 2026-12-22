// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionc8c800: GUESS(low)
// TinyLeafObjc8c800: STANDIN GUESS(low)
// TinyLeafSubc8c800: STANDIN GUESS(low)
// FunctionTinycc3300: GUESS(low)
// FunctionTinyc9cf10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TinyLeafSubc8c800
{
    std::uint8_t value;
};

struct TinyLeafObjc8c800
{
    std::uint8_t unk_00[0x40];
    TinyLeafSubc8c800 sub_40;
    std::uint8_t unk_41[0x57];
    std::uint8_t field_98;
};
static_assert(offsetof(TinyLeafObjc8c800, sub_40) == 0x40, "subobject offset");
static_assert(offsetof(TinyLeafObjc8c800, field_98) == 0x98, "flag offset");
static_assert(sizeof(TinyLeafObjc8c800) == 0x99, "TinyLeafObjc8c800 size");

extern void FunctionTinycc3300(TinyLeafObjc8c800*, float, float, void*);
extern void FunctionTinyc9cf10(TinyLeafSubc8c800*, float, float, void*);

void Functionc8c800(TinyLeafObjc8c800* self, float f0, float f1, void* arg);
