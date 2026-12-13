// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b8bd0, Obj7b8bd0::Function7b8bd0, Callee499c10, Member0_7b8bd0, Member1_7b8bd0, Callee44ba30, a_arg1, Obj7b8bd0::unk00, Obj7b8bd0::unk08, PtrA7b8bd0, PtrA7b8bd0::unk00, PtrA7b8bd0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA7b8bd0;

struct Member0_7b8bd0
{
};

struct Member1_7b8bd0
{
};

struct PtrA7b8bd0
{
    std::uint64_t unk00;  // 00
    Member1_7b8bd0 unk08;  // 08
};

PtrA7b8bd0* Callee499c10(std::uint64_t);  // callee at 0x499c10, declared only
void Callee44ba30(Member0_7b8bd0*, Member1_7b8bd0*);  // callee at 0x44ba30, declared only

// A partial view of the class that owns the function.
class Obj7b8bd0
{
public:
    void Function7b8bd0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_7b8bd0 unk08;  // 08
};
