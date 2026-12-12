// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj139e850, Obj139e850::Function139e850, g_unk139e850_0, PtrA139e850, PtrA139e850::unk00, PtrA139e850::unk08, PtrA139e850::unk10, PtrA139e850::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA139e850;

struct PtrA139e850
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA139e850* (*g_unk139e850_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj139e850
{
public:
    void Function139e850();
};
