// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionab1cc0: GUESS(low)
// SomeObject: GUESS(low) STANDIN; field at offset 0x10
#pragma once

#include <cstddef>
#include <cstdint>

struct SomeObject
{
    std::uint8_t unk00[0x10];  // 00 - 0F, contents unknown
    std::uint32_t value;     // 10
};
static_assert(offsetof(SomeObject, value) == 0x10, "value offset");

void Functionab1cc0(SomeObject* a_object, std::uint32_t a_value);  // compared: 0xab1cc0
