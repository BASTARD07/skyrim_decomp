// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function10df80: GUESS(low)
// FunctionTiny10E050: GUESS(low)
// FunctionTinyCE0CA0: GUESS(low)
// TinyLeafObj10df80: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj10df80
{
    void* field_00;
    std::uint64_t field_08;
    std::uint64_t field_10;
    std::uint64_t field_18;
};

extern void FunctionTiny10E050(TinyLeafObj10df80* self, bool value);
// noexcept: 0xce0ca0 is a leaf with no exception data.
// noexcept: 0xce0ca0 is a leaf with no exception data.
extern void FunctionTinyCE0CA0(void* value) noexcept;

void Function10df80(TinyLeafObj10df80* self) noexcept;
