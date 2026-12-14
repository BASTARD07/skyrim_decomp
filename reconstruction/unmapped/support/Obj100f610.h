// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj100f610, Obj100f610::Function100f610, Member0_100f610, g_unk100f610_0, local, a_arg1, a_arg2, a_arg3, a_arg4, Local100f610, Local100f610::unk00, Local100f610::unk04, Local100f610::unk08, Local100f610::unk0C, Local100f610::unk10, Local100f610::unk14, Local100f610::unk18, DataA100f610, DataA100f610::unk00, DataA100f610::unk08, PtrB100f610, PtrB100f610::Vfunc00, PtrB100f610::Vfunc01, PtrB100f610::Vfunc02, PtrB100f610::Vfunc03, PtrB100f610::Vfunc04, PtrB100f610::Vfunc05, PtrB100f610::Vfunc06, PtrB100f610::Vfunc07, PtrB100f610::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local100f610;

struct Member0_100f610
{
};

struct Local100f610
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};

struct DataA100f610
{
    void* unk00;  // 00
    Member0_100f610 unk08;  // 08
};

struct PtrB100f610
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(void*, Local100f610*, Member0_100f610*);  // 08

};

extern PtrB100f610* g_unk100f610_0;

// A partial view of the class that owns the function.
class Obj100f610
{
public:
    void Function100f610(DataA100f610* a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4);
};
