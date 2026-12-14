// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje73c40, Obje73c40::Functione73c40, Calleecf3270, Calleecf3250, Calleecf3100, Callee1177a80, g_unke73c40_0, a_arg1, Obje73c40::unk00, Obje73c40::unk08, Obje73c40::unk10, Obje73c40::unk18, Obje73c40::unk20, Obje73c40::unk28, PtrAe73c40, PtrAe73c40::Vfunc00, PtrAe73c40::Vfunc01, PtrAe73c40::Vfunc02, PtrAe73c40::Vfunc03, PtrAe73c40::Vfunc04, PtrAe73c40::Vfunc05, PtrAe73c40::Vfunc06, PtrAe73c40::Vfunc07, PtrAe73c40::Vfunc08, PtrAe73c40::Vfunc09, PtrAe73c40::Vfunc0A, PtrAe73c40::Vfunc0B, PtrAe73c40::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje73c40;

struct PtrAe73c40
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
    virtual void Vfunc0C(Obje73c40*);  // 0C

};

extern PtrAe73c40* g_unke73c40_0;

void Calleecf3270(void*);  // callee at 0xcf3270, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleecf3100(Obje73c40*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje73c40*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Obje73c40
{
public:
    Obje73c40& Functione73c40(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};
