// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb01350, Objb01350::Functionb01350, a_arg1, Objb01350::unk00, Objb01350::unk08, Objb01350::unk10, Objb01350::unk18, Objb01350::unk20, Objb01350::unk28, Objb01350::unk30, Objb01350::unk38, DataAb01350, DataAb01350::Vfunc00, PtrAb01350, PtrAb01350::Vfunc00, PtrAb01350::Vfunc01, PtrAb01350::Vfunc02, PtrAb01350::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb01350;
struct DataAb01350;
struct PtrAb01350;

struct DataAb01350
{
    virtual void Vfunc00(Objb01350*);  // 00

};

struct PtrAb01350
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(DataAb01350*);  // 03

};

// A partial view of the class that owns the function.
class Objb01350
{
public:
    void Functionb01350(DataAb01350* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAb01350* unk38;  // 38
};
