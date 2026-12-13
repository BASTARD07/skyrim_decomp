// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb761b0, Objb761b0::Functionb761b0, a_arg1, Objb761b0::unk00, Objb761b0::unk08, Objb761b0::unk10, Objb761b0::unk18, Objb761b0::unk20, Objb761b0::unk28, Objb761b0::unk30, PtrAb761b0, PtrAb761b0::Vfunc00, PtrAb761b0::Vfunc01, PtrAb761b0::Vfunc02, PtrAb761b0::Vfunc03, PtrAb761b0::Vfunc04, PtrAb761b0::Vfunc05, PtrAb761b0::Vfunc06, PtrAb761b0::Vfunc07, PtrAb761b0::Vfunc08, PtrAb761b0::Vfunc09, PtrAb761b0::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb761b0;

struct PtrAb761b0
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

};

// A partial view of the class that owns the function.
class Objb761b0
{
public:
    std::uint64_t Functionb761b0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAb761b0* unk30;  // 30
};
