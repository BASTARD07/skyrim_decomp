// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8db020, Obj8db020::Function8db020, Callee8ddb60, Member0_8db020, Callee637e70, a_arg1, Obj8db020::unk00, Obj8db020::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8db020
{
};

void Callee8ddb60();  // callee at 0x8ddb60, declared only
void Callee637e70(std::uint64_t, Member0_8db020*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj8db020
{
public:
    void Function8db020(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_8db020 unk08;  // 08
};
