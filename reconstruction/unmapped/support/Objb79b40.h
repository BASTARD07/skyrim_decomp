// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb79b40, Objb79b40::Functionb79b40, a_arg1, Objb79b40::unk00, Objb79b40::unk08, Objb79b40::unk10, Objb79b40::unk18, PtrAb79b40, PtrAb79b40::Vfunc00, PtrAb79b40::Vfunc01, PtrAb79b40::Vfunc02, PtrAb79b40::Vfunc03, PtrAb79b40::Vfunc04, PtrAb79b40::Vfunc05, PtrAb79b40::Vfunc06, PtrAb79b40::Vfunc07, PtrAb79b40::Vfunc08, PtrAb79b40::Vfunc09, PtrAb79b40::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb79b40;

struct PtrAb79b40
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
class Objb79b40
{
public:
    std::uint64_t Functionb79b40(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAb79b40* unk18;  // 18
};
