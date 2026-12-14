// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd7d060, Objd7d060::Functiond7d060, Member0_d7d060, Calleee13af0, Member1_d7d060, Calleee13a00, Calleecf3100, Callee1177a80, g_unkd7d060_0, a_arg1, Objd7d060::unk00, Objd7d060::unk08, Objd7d060::unk10, Objd7d060::unk11, Objd7d060::unk12, Objd7d060::unk14, Objd7d060::unk18, Objd7d060::unk20, Objd7d060::unk28, Objd7d060::unk30, Objd7d060::unk38, PtrAd7d060, PtrAd7d060::Vfunc00, PtrAd7d060::Vfunc01, PtrAd7d060::Vfunc02, PtrAd7d060::Vfunc03, PtrAd7d060::Vfunc04, PtrAd7d060::Vfunc05, PtrAd7d060::Vfunc06, PtrAd7d060::Vfunc07, PtrAd7d060::Vfunc08, PtrAd7d060::Vfunc09, PtrAd7d060::Vfunc0A, PtrAd7d060::Vfunc0B, PtrAd7d060::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd7d060;

struct Member0_d7d060
{
};

struct Member1_d7d060
{
};

struct PtrAd7d060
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
    virtual void Vfunc0C(Objd7d060*);  // 0C

};

extern PtrAd7d060* g_unkd7d060_0;

void Calleee13af0(Member0_d7d060*);  // callee at 0xe13af0, declared only
void Calleee13a00(Member1_d7d060*);  // callee at 0xe13a00, declared only
void Calleecf3100(Objd7d060*);  // callee at 0xcf3100, declared only
void Callee1177a80(Objd7d060*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objd7d060
{
public:
    Objd7d060& Functiond7d060(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_d7d060 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_d7d060 unk38;  // 38
};
