// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbbaf10, Objbbaf10::Functionbbaf10, a_arg1, Objbbaf10::unk00, Objbbaf10::unk08, Objbbaf10::unk10, Objbbaf10::unk18, Objbbaf10::unk20, Objbbaf10::unk28, Objbbaf10::unk30, Objbbaf10::unk38, Objbbaf10::unk40, Objbbaf10::unk48, Objbbaf10::unk50, Objbbaf10::unk58, Objbbaf10::unk60, PtrAbbaf10, PtrAbbaf10::Vfunc00, PtrAbbaf10::Vfunc01, PtrAbbaf10::Vfunc02, PtrAbbaf10::Vfunc03, PtrAbbaf10::Vfunc04, PtrAbbaf10::Vfunc05, PtrAbbaf10::Vfunc06, PtrAbbaf10::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbbaf10;

struct PtrAbbaf10
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(std::uint64_t, float);  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07(std::uint64_t);  // 07

};

// A partial view of the class that owns the function.
class Objbbaf10
{
public:
    void Functionbbaf10(std::uint64_t a_arg1);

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
    PtrAbbaf10* unk60;  // 60
};
