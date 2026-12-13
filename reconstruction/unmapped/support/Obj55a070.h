// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55a070, Obj55a070::Function55a070, Calleecca610, Calleecca620, g_unk55a070_0, g_unk55a070_1, g_unk55a070_2, PtrA55a070, PtrA55a070::Vfunc00, PtrA55a070::Vfunc01, PtrA55a070::Vfunc02, PtrA55a070::Vfunc03, PtrA55a070::Vfunc04, PtrA55a070::Vfunc05, PtrA55a070::Vfunc06, PtrA55a070::Vfunc07, PtrA55a070::Vfunc08, PtrA55a070::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA55a070;

struct PtrA55a070
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(std::uint32_t);  // 09

};

extern std::uint8_t g_unk55a070_2;
extern std::uint32_t g_unk55a070_0;
extern std::uint32_t g_unk55a070_1;

void Calleecca610();  // callee at 0xcca610, declared only
PtrA55a070* Calleecca620();  // callee at 0xcca620, declared only

// A partial view of the class that owns the function.
class Obj55a070
{
public:
    void Function55a070();
};
