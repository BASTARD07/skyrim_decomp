// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj762430, Obj762430::Function762430, Callee76e8e0, Callee76b6d0, local, a_arg1, a_arg2, Local762430, Local762430::unk00, Local762430::unk08, Local762430::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj762430;
struct Local762430;

struct Local762430
{
    Obj762430* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

std::uint64_t Callee76e8e0();  // callee at 0x76e8e0, declared only
void Callee76b6d0(std::uint64_t, Local762430*);  // callee at 0x76b6d0, declared only

// A partial view of the class that owns the function.
class Obj762430
{
public:
    void Function762430(std::uint32_t a_arg1, std::uint32_t a_arg2);
};
