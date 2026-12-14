// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj82cb20, Obj82cb20::Function82cb20, Callee639b00, Member0_82cb20, Callee639f00, a_arg1, Obj82cb20::unk00, Obj82cb20::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_82cb20
{
};

void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee639f00(std::uint64_t, Member0_82cb20*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj82cb20
{
public:
    void Function82cb20(std::uint64_t a_arg1);

    void* unk00;  // 00
    Member0_82cb20 unk08;  // 08
};
