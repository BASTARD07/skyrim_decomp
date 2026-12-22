// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionbe3130: GUESS(low)
// FunctionTinyBE4330: GUESS(low)
// FunctionTinyCE3F60: GUESS(low)
// TinyLeafObjbe3130: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjbe3130
{
    void* field_00;
    std::uint64_t field_08;
    std::uint64_t field_10;
    std::uint64_t field_18;
};

extern void FunctionTinyBE4330(TinyLeafObjbe3130* self, bool value);
// noexcept: 0xce3f60 is a leaf with no exception data.
extern void FunctionTinyCE3F60(void* value) noexcept;

void Functionbe3130(TinyLeafObjbe3130* self) noexcept;
