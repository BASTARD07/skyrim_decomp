// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd485e0, Objd485e0::Functiond485e0, Calleecfe280, Calleecfd440, Calleedf2d50, a_arg1, Objd485e0::unk00, Objd485e0::unk08, Objd485e0::unk10, Objd485e0::unk18, Objd485e0::unk20, Objd485e0::unk28, Objd485e0::unk30, Objd485e0::unk38, Objd485e0::unk40, Objd485e0::unk48, Objd485e0::unk50, Objd485e0::unk58, Objd485e0::unk60, PtrAd485e0, PtrAd485e0::Vfunc00, PtrAd485e0::Vfunc01, PtrAd485e0::Vfunc02, PtrAd485e0::Vfunc03, PtrAd485e0::Vfunc04, PtrAd485e0::Vfunc05, PtrAd485e0::Vfunc06, PtrAd485e0::Vfunc07, PtrAd485e0::Vfunc08, PtrAd485e0::Vfunc09, PtrAd485e0::Vfunc0A, PtrAd485e0::Vfunc0B, PtrAd485e0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAd485e0;

struct PtrAd485e0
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
    virtual std::uint64_t Vfunc0C();  // 0C

};

void Calleecfe280(std::uint64_t);  // callee at 0xcfe280, declared only
void Calleecfd440(std::uint64_t, std::uint64_t);  // callee at 0xcfd440, declared only
std::uint8_t Calleedf2d50(std::uint64_t);  // callee at 0xdf2d50, declared only

// A partial view of the class that owns the function.
class Objd485e0
{
public:
    bool Functiond485e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    PtrAd485e0* unk60;  // 60
};
