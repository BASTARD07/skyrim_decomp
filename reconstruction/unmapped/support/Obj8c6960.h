// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8c6960, Obj8c6960::Function8c6960, Callee736f20, Member0_8c6960, Callee637e70, a_arg1, Obj8c6960::unk00, Obj8c6960::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8c6960
{
};

void Callee736f20();  // callee at 0x736f20, declared only
void Callee637e70(std::uint64_t, Member0_8c6960*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj8c6960
{
public:
    void Function8c6960(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_8c6960 unk08;  // 08
};
