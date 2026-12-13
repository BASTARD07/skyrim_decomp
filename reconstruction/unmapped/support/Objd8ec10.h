// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd8ec10, Objd8ec10::Functiond8ec10, Calleecf3270, Calleee2b2b0, Calleecf3100, Callee1177a80, g_unkd8ec10_0, a_arg1, Objd8ec10::unk00, Objd8ec10::unk08, Objd8ec10::unk10, Objd8ec10::unk18, PtrAd8ec10, PtrAd8ec10::Vfunc00, PtrAd8ec10::Vfunc01, PtrAd8ec10::Vfunc02, PtrAd8ec10::Vfunc03, PtrAd8ec10::Vfunc04, PtrAd8ec10::Vfunc05, PtrAd8ec10::Vfunc06, PtrAd8ec10::Vfunc07, PtrAd8ec10::Vfunc08, PtrAd8ec10::Vfunc09, PtrAd8ec10::Vfunc0A, PtrAd8ec10::Vfunc0B, PtrAd8ec10::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd8ec10;

struct PtrAd8ec10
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
    virtual void Vfunc0C(Objd8ec10*);  // 0C

};

extern PtrAd8ec10* g_unkd8ec10_0;

void Calleecf3270(void*);  // callee at 0xcf3270, declared only
void Calleee2b2b0(void*);  // callee at 0xe2b2b0, declared only
void Calleecf3100(Objd8ec10*);  // callee at 0xcf3100, declared only
void Callee1177a80(Objd8ec10*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objd8ec10
{
public:
    Objd8ec10& Functiond8ec10(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
