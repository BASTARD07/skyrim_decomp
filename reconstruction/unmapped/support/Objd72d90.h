// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd72d90, Objd72d90::Functiond72d90, Member0_d72d90, a_arg1, a_arg2, Objd72d90::unk00, Objd72d90::unk08, Objd72d90::unk10, Objd72d90::unk18, Objd72d90::unk19, Objd72d90::unk1A, Objd72d90::unk1C, Objd72d90::unk20, Objd72d90::unk28, Objd72d90::unk30, DataAd72d90, DataAd72d90::unk00, DataAd72d90::unk08, PtrAd72d90, PtrAd72d90::Vfunc00, PtrAd72d90::Vfunc01, PtrAd72d90::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAd72d90;
struct PtrAd72d90;

struct Member0_d72d90
{
};

struct DataAd72d90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct PtrAd72d90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(DataAd72d90*, Member0_d72d90*, std::uint64_t);  // 02

};

// A partial view of the class that owns the function.
class Objd72d90
{
public:
    DataAd72d90* Functiond72d90(DataAd72d90* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_d72d90 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAd72d90* unk30;  // 30
};
