// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8db940, Obj8db940::Function8db940, Callee2a10c0, Member0_8db940, Callee637e70, a_arg1, Obj8db940::unk00, Obj8db940::unk08, Obj8db940::unk10, Obj8db940::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8db940
{
};

void Callee2a10c0();  // callee at 0x2a10c0, declared only
void Callee637e70(std::uint64_t, Member0_8db940*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj8db940
{
public:
    void Function8db940(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_8db940 unk18;  // 18
};
