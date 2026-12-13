// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd47dd0, Objd47dd0::Functiond47dd0, Calleed24cb0, a_arg1, Objd47dd0::unk00, Objd47dd0::unk08, Objd47dd0::unk10, Objd47dd0::unk18, Objd47dd0::unk20, Objd47dd0::unk28, Objd47dd0::unk30, Objd47dd0::unk38, Objd47dd0::unk40, Objd47dd0::unk48, Objd47dd0::unk50, Objd47dd0::unk58, DataAd47dd0, DataAd47dd0::unk00, PtrAd47dd0, PtrAd47dd0::Vfunc00, PtrAd47dd0::Vfunc01, PtrAd47dd0::Vfunc02, PtrAd47dd0::Vfunc03, PtrAd47dd0::Vfunc04, PtrAd47dd0::Vfunc05, PtrAd47dd0::Vfunc06, PtrAd47dd0::Vfunc07, PtrAd47dd0::Vfunc08, PtrAd47dd0::Vfunc09, PtrAd47dd0::Vfunc0A, PtrAd47dd0::Vfunc0B, PtrAd47dd0::Vfunc0C, PtrAd47dd0::Vfunc0D, PtrAd47dd0::Vfunc0E, PtrAd47dd0::Vfunc0F, PtrAd47dd0::Vfunc10, PtrAd47dd0::Vfunc11, PtrAd47dd0::Vfunc12, PtrAd47dd0::Vfunc13, PtrAd47dd0::Vfunc14, PtrAd47dd0::Vfunc15, PtrAd47dd0::Vfunc16, PtrAd47dd0::Vfunc17, PtrAd47dd0::Vfunc18, PtrAd47dd0::Vfunc19, PtrAd47dd0::Vfunc1A, PtrAd47dd0::Vfunc1B, PtrAd47dd0::Vfunc1C, PtrBd47dd0, PtrBd47dd0::unk00, PtrBd47dd0::unk08, PtrBd47dd0::unk10, PtrBd47dd0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAd47dd0;
struct PtrAd47dd0;
struct PtrBd47dd0;

struct DataAd47dd0
{
    PtrBd47dd0* unk00;  // 00
};

struct PtrAd47dd0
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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B();  // 1B
    virtual std::uint64_t Vfunc1C();  // 1C

};

struct PtrBd47dd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

std::uint32_t Calleed24cb0(std::uint64_t, DataAd47dd0*, std::uint32_t);  // callee at 0xd24cb0, declared only

// A partial view of the class that owns the function.
class Objd47dd0
{
public:
    std::uint32_t Functiond47dd0(DataAd47dd0* a_arg1);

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
    PtrAd47dd0* unk58;  // 58
};
