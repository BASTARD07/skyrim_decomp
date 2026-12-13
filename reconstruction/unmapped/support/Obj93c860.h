// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj93c860, Obj93c860::Function93c860, i, p, Obj93c860::unk00, PtrA93c860, PtrA93c860::unk00, PtrA93c860::unk08, PtrA93c860::unk0C, PtrA93c860::unk10, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA93c860;

struct PtrA93c860
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj93c860
{
public:
    void Function93c860(std::uint32_t a_arg1, std::uint32_t a_arg2) const;

    PtrA93c860* unk00;  // 00
};
