// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a9310, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj12fb5c0, Function12fb5c0: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Obj12fb5c0
{
public:
    void Function12fb5c0();

    std::uint8_t unk00[0xda28];  // 00
    std::uint64_t unkDA28;  // DA28
};
static_assert(offsetof(Obj12fb5c0, unkDA28) == 0xda28, "unkDA28 offset");
