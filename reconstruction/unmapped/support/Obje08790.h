// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6eb840 (unmapped/support/Obj6eb840): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Obje08790, Functione08790, flags, a_enable: GUESS(low) STANDIN; the original owner is not identified
// unk00: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

class Obje08790
{
public:
    void Functione08790(bool a_enable);

    std::uint8_t unk00[488];  // 00
    std::uint8_t flags;  // 1E8
};

static_assert(offsetof(Obje08790, flags) == 0x1e8, "flags offset");
