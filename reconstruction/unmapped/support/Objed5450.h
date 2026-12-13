// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed5450, Objed5450::Functioned5450, Objed5450::unk00, Objed5450::unk08, Objed5450::unk10, Objed5450::unk18, Objed5450::unk20, Objed5450::unk28, Objed5450::unk30, Objed5450::unk38, Objed5450::unk40, Objed5450::unk48, Objed5450::unk50, Objed5450::unk58, Objed5450::unk60, PtrAed5450, PtrAed5450::unk00, PtrAed5450::unk08, PtrAed5450::unk10, PtrAed5450::unk18, PtrAed5450::unk20, PtrAed5450::unk28, Member0_ed5450, PtrAed5450::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAed5450;

struct Member0_ed5450
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04

};

struct PtrAed5450
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_ed5450 unk30;  // 30
};

// A partial view of the class that owns the function.
class Objed5450
{
public:
    void Functioned5450();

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
    PtrAed5450* unk60;  // 60
};
