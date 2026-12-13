// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9bf00, Obje9bf00::Functione9bf00, Calleecf3100, Callee1177a80, g_unke9bf00_0, Calleecf3250, a_arg1, Obje9bf00::unk00, Obje9bf00::unk08, Obje9bf00::unk10, PtrAe9bf00, PtrAe9bf00::Vfunc00, PtrAe9bf00::Vfunc01, PtrAe9bf00::Vfunc02, PtrAe9bf00::Vfunc03, PtrAe9bf00::Vfunc04, PtrAe9bf00::Vfunc05, PtrAe9bf00::Vfunc06, PtrAe9bf00::Vfunc07, PtrAe9bf00::Vfunc08, PtrAe9bf00::Vfunc09, PtrAe9bf00::Vfunc0A, PtrAe9bf00::Vfunc0B, PtrAe9bf00::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje9bf00;

struct PtrAe9bf00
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
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(Obje9bf00*);  // 0C

};

extern PtrAe9bf00* g_unke9bf00_0;

void Calleecf3100(Obje9bf00*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje9bf00*, std::uint32_t);  // callee at 0x1177a80, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Obje9bf00
{
public:
    Obje9bf00& Functione9bf00(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
