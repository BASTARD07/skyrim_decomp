// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a0c70, Obj10a0c70::Function10a0c70, g_unk10a0c70_0, Member0_10a0c70, Calleecdd7e0, g_unk10a0c70_1, Calleecde810, a_arg1, PtrA10a0c70, PtrA10a0c70::Vfunc00, PtrA10a0c70::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10a0c70;

struct Member0_10a0c70
{
};

struct PtrA10a0c70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint64_t);  // 01

};

extern std::uint32_t g_unk10a0c70_1;
extern Member0_10a0c70 g_unk10a0c70_0;

PtrA10a0c70* Calleecdd7e0(Member0_10a0c70*, std::uint32_t);  // callee at 0xcdd7e0, declared only
void Calleecde810(Member0_10a0c70*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj10a0c70
{
public:
    void Function10a0c70(std::uint64_t a_arg1);
};
