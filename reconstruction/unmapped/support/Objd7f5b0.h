// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd7f5b0, Objd7f5b0::Functiond7f5b0, value, Objd7f5b0::unk00, Objd7f5b0::unk08, Objd7f5b0::unk10, Objd7f5b0::unk18, Objd7f5b0::unk20, Objd7f5b0::unk28, Objd7f5b0::unk30, Objd7f5b0::unk38, PtrAd7f5b0, PtrAd7f5b0::unk00, PtrAd7f5b0::unk08, PtrAd7f5b0::unk10, PtrAd7f5b0::unk18, PtrAd7f5b0::unk20, PtrAd7f5b0::unk28, PtrAd7f5b0::unk30, PtrAd7f5b0::unk38, PtrAd7f5b0::unk40, PtrAd7f5b0::unk48, PtrAd7f5b0::unk50, PtrAd7f5b0::unk58, PtrAd7f5b0::unk60, PtrAd7f5b0::unk68, PtrAd7f5b0::unk70, PtrBd7f5b0, PtrBd7f5b0::Vfunc00, PtrBd7f5b0::Vfunc01, PtrBd7f5b0::Vfunc02, PtrBd7f5b0::Vfunc03, PtrBd7f5b0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAd7f5b0;
struct PtrBd7f5b0;

struct PtrAd7f5b0
{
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint8_t unk70;  // 70
};

struct PtrBd7f5b0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04

};

// A partial view of the class that owns the function.
class Objd7f5b0
{
public:
    PtrAd7f5b0* Functiond7f5b0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrBd7f5b0* unk30;  // 30
    PtrAd7f5b0* unk38;  // 38
};
