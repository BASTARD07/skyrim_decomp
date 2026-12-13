// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd40a60, Objd40a60::Functiond40a60, Calleecf3250, g_unkd40a60_0, Calleecf3100, Callee1177a80, g_unkd40a60_1, a_arg1, Objd40a60::unk00, Objd40a60::unk08, Member0_d40a60, Objd40a60::unk10, Objd40a60::unk18, Objd40a60::unk20, Objd40a60::unk28, Objd40a60::unk30, PtrAd40a60, PtrAd40a60::Vfunc00, PtrAd40a60::Vfunc01, PtrAd40a60::Vfunc02, PtrAd40a60::Vfunc03, PtrAd40a60::Vfunc04, PtrAd40a60::Vfunc05, PtrAd40a60::Vfunc06, PtrAd40a60::Vfunc07, PtrAd40a60::Vfunc08, PtrAd40a60::Vfunc09, PtrAd40a60::Vfunc0A, PtrAd40a60::Vfunc0B, PtrAd40a60::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd40a60;
struct PtrAd40a60;

struct Member0_d40a60
{
};

struct PtrAd40a60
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
    virtual void Vfunc0C(Objd40a60*);  // 0C

};

extern Member0_d40a60 g_unkd40a60_0;
extern PtrAd40a60* g_unkd40a60_1;

void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleecf3100(Objd40a60*);  // callee at 0xcf3100, declared only
void Callee1177a80(Objd40a60*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objd40a60
{
public:
    Objd40a60& Functiond40a60(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_d40a60* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
    void* unk30;  // 30
};
