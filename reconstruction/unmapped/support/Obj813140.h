// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj813140, Obj813140::Function813140, Callee637e70, Member0_813140, Member1_813140, Member2_813140, a_arg1, Obj813140::unk00, Obj813140::unk01, Obj813140::unk02, Obj813140::unk03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_813140
{
};

struct Member1_813140
{
};

struct Member2_813140
{
};

void Callee637e70(std::uint64_t, void*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj813140
{
public:
    void Function813140(std::uint64_t a_arg1);

    std::uint8_t unk00;  // 00
    Member0_813140 unk01;  // 01
    Member1_813140 unk02;  // 02
    Member2_813140 unk03;  // 03
};
