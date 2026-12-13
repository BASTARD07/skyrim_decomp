// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb16110, Objb16110::Functionb16110, a_arg1, Objb16110::unk00, Objb16110::unk08, Objb16110::unk10, Objb16110::unk18, Objb16110::unk20, Objb16110::unk28, Objb16110::unk30, Objb16110::unk38, Objb16110::unk40, Objb16110::unk48, Objb16110::unk50, Objb16110::unk58, Objb16110::unk60, DataAb16110, DataAb16110::Vfunc00, PtrAb16110, PtrAb16110::Vfunc00, PtrAb16110::Vfunc01, PtrAb16110::Vfunc02, PtrAb16110::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb16110;
struct DataAb16110;
struct PtrAb16110;

struct DataAb16110
{
    virtual void Vfunc00(Objb16110*);  // 00

};

struct PtrAb16110
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAb16110*);  // 03

};

// A partial view of the class that owns the function.
class Objb16110
{
public:
    void Functionb16110(DataAb16110* a_arg1);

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
    PtrAb16110* unk60;  // 60
};
