// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj980950, Obj980950::Function980950, Callee983ba0, g_unk980950_0, Member0_980950, g_unk980950_1, Member1_980950, Obj980950::Vfunc00, Obj980950::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj980950;

struct Member0_980950
{
};

struct Member1_980950
{
};

extern Member1_980950 g_unk980950_1;
extern Member0_980950 g_unk980950_0;

std::uint32_t Callee983ba0(Obj980950*, std::uint32_t);  // callee at 0x983ba0, declared only

// A partial view of the class that owns the function.
class Obj980950
{
public:
    void Function980950();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};
