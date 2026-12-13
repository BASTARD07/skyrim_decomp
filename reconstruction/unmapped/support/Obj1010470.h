// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1010470, Obj1010470::Function1010470, g_unk1010470_0, Member0_1010470, Calleecde6a0, g_unk1010470_1, Calleecde810, a_arg1, DataA1010470, DataA1010470::unk00, DataA1010470::unk08, DataA1010470::unk10, DataA1010470::unk18, DataA1010470::unk20, DataA1010470::unk28, DataA1010470::unk30, DataA1010470::unk38, DataA1010470::unk40, DataA1010470::unk48, DataA1010470::unk50, DataA1010470::unk58, DataA1010470::unk60, PtrA1010470, PtrA1010470::Vfunc00, PtrA1010470::Vfunc01, PtrA1010470::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1010470;
struct PtrA1010470;

struct Member0_1010470
{
};

struct DataA1010470
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    PtrA1010470* unk60;  // 60
};

struct PtrA1010470
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

extern std::uint32_t g_unk1010470_1;
extern Member0_1010470 g_unk1010470_0;

void Calleecde6a0(Member0_1010470*, DataA1010470*, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_1010470*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj1010470
{
public:
    void Function1010470(DataA1010470* a_arg1);
};
