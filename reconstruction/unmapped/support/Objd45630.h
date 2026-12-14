// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd45630, Objd45630::Functiond45630, Calleed256f0, Calleedfe870, Calleedfe5b0, a_arg1, Objd45630::unk00, Objd45630::unk08, Objd45630::unk10, Objd45630::unk18, DataAd45630, DataAd45630::Vfunc00, DataAd45630::Vfunc01, DataAd45630::Vfunc02, DataAd45630::Vfunc03, DataAd45630::Vfunc04, DataAd45630::Vfunc05, DataAd45630::Vfunc06, DataAd45630::Vfunc07, DataAd45630::Vfunc08, DataAd45630::Vfunc09, DataAd45630::Vfunc0A, DataAd45630::Vfunc0B, DataAd45630::Vfunc0C, DataAd45630::Vfunc0D, DataAd45630::Vfunc0E, DataAd45630::Vfunc0F, DataAd45630::Vfunc10, DataAd45630::Vfunc11, DataAd45630::Vfunc12, DataAd45630::Vfunc13, DataAd45630::Vfunc14, PtrAd45630, PtrAd45630::unk00, PtrAd45630::unk08, PtrAd45630::unk10, PtrAd45630::unk18, PtrAd45630::unk20, PtrAd45630::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAd45630;
struct PtrAd45630;

struct DataAd45630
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
    virtual std::uint64_t Vfunc14();  // 14

};

struct PtrAd45630
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};

void Calleed256f0(void*);  // callee at 0xd256f0, declared only
void Calleedfe870(void*, std::uint8_t);  // callee at 0xdfe870, declared only
void Calleedfe5b0(void*, std::uint8_t);  // callee at 0xdfe5b0, declared only

// A partial view of the class that owns the function.
class Objd45630
{
public:
    void Functiond45630(DataAd45630* a_arg1);

    std::uint64_t unk00;  // 00
    PtrAd45630* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
