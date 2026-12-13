// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd7d450, Objd7d450::Functiond7d450, Calleecf3250, Calleed07fb0, Calleecf3100, Callee1177a80, g_unkd7d450_0, a_arg1, Objd7d450::unk00, Objd7d450::unk08, Objd7d450::unk10, Objd7d450::unk18, PtrAd7d450, PtrAd7d450::Vfunc00, PtrAd7d450::Vfunc01, PtrAd7d450::Vfunc02, PtrAd7d450::Vfunc03, PtrAd7d450::Vfunc04, PtrAd7d450::Vfunc05, PtrAd7d450::Vfunc06, PtrAd7d450::Vfunc07, PtrAd7d450::Vfunc08, PtrAd7d450::Vfunc09, PtrAd7d450::Vfunc0A, PtrAd7d450::Vfunc0B, PtrAd7d450::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd7d450;

struct PtrAd7d450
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
    virtual void Vfunc0C(Objd7d450*);  // 0C

};

extern PtrAd7d450* g_unkd7d450_0;

void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only
void Calleecf3100(Objd7d450*);  // callee at 0xcf3100, declared only
void Callee1177a80(Objd7d450*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objd7d450
{
public:
    Objd7d450& Functiond7d450(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
