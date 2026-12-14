// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60bcf0, Obj60bcf0::Function60bcf0, Callee60cd50, local, a_arg1, a_arg2, Local60bcf0, Local60bcf0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local60bcf0;

struct Local60bcf0
{
    std::uint64_t unk00;  // 00
};

void Callee60cd50(std::uint64_t, Local60bcf0*, std::uint8_t);  // callee at 0x60cd50, declared only

// A partial view of the class that owns the function.
class Obj60bcf0
{
public:
    void Function60bcf0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
