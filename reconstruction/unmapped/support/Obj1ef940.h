// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x447c90, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1ef940, Pair1ef940, pair, first, second: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair1ef940
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

class Obj1ef940
{
public:
    Obj1ef940();
    virtual ~Obj1ef940();

    Pair1ef940 pair;  // 08
    std::uint8_t unk18;  // 18
};
