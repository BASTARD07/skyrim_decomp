// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje0e760, Obje0e760::Functione0e760, Calleecf3100, Callee1177a80, g_unke0e760_0, Calleed07fb0, a_arg1, Obje0e760::unk00, Obje0e760::unk08, Obje0e760::unk10, Obje0e760::unk18, PtrAe0e760, PtrAe0e760::Vfunc00, PtrAe0e760::Vfunc01, PtrAe0e760::Vfunc02, PtrAe0e760::Vfunc03, PtrAe0e760::Vfunc04, PtrAe0e760::Vfunc05, PtrAe0e760::Vfunc06, PtrAe0e760::Vfunc07, PtrAe0e760::Vfunc08, PtrAe0e760::Vfunc09, PtrAe0e760::Vfunc0A, PtrAe0e760::Vfunc0B, PtrAe0e760::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje0e760;

struct PtrAe0e760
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
    virtual void Vfunc0C(Obje0e760*);  // 0C

};

extern PtrAe0e760* g_unke0e760_0;

void Calleecf3100(Obje0e760*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje0e760*, std::uint32_t);  // callee at 0x1177a80, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only

// A partial view of the class that owns the function.
class Obje0e760
{
public:
    Obje0e760& Functione0e760(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};
