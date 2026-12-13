// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj559fd0, Obj559fd0::Function559fd0, Calleecca610, Calleecca620, g_unk559fd0_0, g_unk559fd0_1, Calleecee0a0, g_unk559fd0_2, g_unk559fd0_3, g_unk559fd0_4, Member0_559fd0, g_unk559fd0_5, Member1_559fd0, g_unk559fd0_6, g_unk559fd0_7, PtrA559fd0, PtrA559fd0::Vfunc00, PtrA559fd0::Vfunc01, PtrA559fd0::Vfunc02, PtrA559fd0::Vfunc03, PtrA559fd0::Vfunc04, PtrA559fd0::Vfunc05, PtrA559fd0::Vfunc06, PtrA559fd0::Vfunc07, PtrA559fd0::Vfunc08, PtrA559fd0::Vfunc09, PtrA559fd0::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA559fd0;

struct Member0_559fd0
{
};

struct Member1_559fd0
{
};

struct PtrA559fd0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual std::uint32_t Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(void*, std::uint32_t);  // 0A

};

extern std::uint32_t g_unk559fd0_0;
extern std::uint32_t g_unk559fd0_1;
extern std::uint32_t g_unk559fd0_2;
extern Member0_559fd0 g_unk559fd0_4;
extern std::uint32_t g_unk559fd0_3;
extern Member1_559fd0 g_unk559fd0_5;
extern std::uint8_t g_unk559fd0_6;
extern std::uint8_t g_unk559fd0_7;

std::uint64_t Calleecca610();  // callee at 0xcca610, declared only
PtrA559fd0* Calleecca620();  // callee at 0xcca620, declared only
std::uint32_t Calleecee0a0(std::uint32_t, float);  // callee at 0xcee0a0, declared only

// A partial view of the class that owns the function.
class Obj559fd0
{
public:
    void Function559fd0();
};
