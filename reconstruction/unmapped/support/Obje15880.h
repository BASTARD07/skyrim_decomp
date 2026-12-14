// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje15880, Obje15880::Functione15880, Calleecf3100, Callee1177a80, g_unke15880_0, Calleecf3250, a_arg1, Obje15880::unk00, Obje15880::unk08, Obje15880::unk10, PtrAe15880, PtrAe15880::Vfunc00, PtrAe15880::Vfunc01, PtrAe15880::Vfunc02, PtrAe15880::Vfunc03, PtrAe15880::Vfunc04, PtrAe15880::Vfunc05, PtrAe15880::Vfunc06, PtrAe15880::Vfunc07, PtrAe15880::Vfunc08, PtrAe15880::Vfunc09, PtrAe15880::Vfunc0A, PtrAe15880::Vfunc0B, PtrAe15880::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje15880;

struct PtrAe15880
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
    virtual void Vfunc0C(Obje15880*);  // 0C

};

extern PtrAe15880* g_unke15880_0;

void Calleecf3100(Obje15880*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje15880*, std::uint32_t);  // callee at 0x1177a80, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Obje15880
{
public:
    Obje15880& Functione15880(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
