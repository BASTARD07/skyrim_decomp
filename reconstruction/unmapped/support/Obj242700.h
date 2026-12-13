// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj242700, Obj242700::Function242700, a_arg1, PtrA242700, PtrA242700::unk00, PtrA242700::unk08, PtrA242700::unk10, PtrA242700::unk18, PtrA242700::unk20, PtrA242700::unk28, DataA242700, DataA242700::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA242700;
struct DataA242700;

struct PtrA242700
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

struct DataA242700
{
    PtrA242700* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj242700
{
public:
    bool Function242700(DataA242700* a_arg1) const;
};
