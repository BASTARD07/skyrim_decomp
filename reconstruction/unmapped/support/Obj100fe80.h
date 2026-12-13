// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj100fe80, Obj100fe80::Function100fe80, g_unk100fe80_0, Member0_100fe80, Calleecde6a0, g_unk100fe80_1, Calleecde810, a_arg1, DataA100fe80, DataA100fe80::unk00, DataA100fe80::unk08, PtrA100fe80, PtrA100fe80::Vfunc00, PtrA100fe80::Vfunc01, PtrA100fe80::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA100fe80;
struct PtrA100fe80;

struct Member0_100fe80
{
};

struct DataA100fe80
{
    std::uint64_t unk00;  // 00
    PtrA100fe80* unk08;  // 08
};

struct PtrA100fe80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

extern std::uint32_t g_unk100fe80_1;
extern Member0_100fe80 g_unk100fe80_0;

void Calleecde6a0(Member0_100fe80*, DataA100fe80*, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_100fe80*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj100fe80
{
public:
    void Function100fe80(DataA100fe80* a_arg1);
};
