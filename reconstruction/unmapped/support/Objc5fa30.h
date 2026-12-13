// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5fa30, Objc5fa30::Functionc5fa30, a_arg1, Objc5fa30::unk00, Objc5fa30::unk08, Objc5fa30::unk10, Objc5fa30::unk18, PtrAc5fa30, PtrAc5fa30::unk00, PtrAc5fa30::unk08, PtrAc5fa30::unk10, PtrBc5fa30, PtrBc5fa30::Vfunc00, PtrBc5fa30::Vfunc01, PtrBc5fa30::Vfunc02, PtrBc5fa30::Vfunc03, PtrBc5fa30::Vfunc04, PtrBc5fa30::Vfunc05, PtrBc5fa30::Vfunc06, PtrBc5fa30::Vfunc07, PtrBc5fa30::Vfunc08, PtrBc5fa30::Vfunc09, PtrBc5fa30::Vfunc0A, PtrBc5fa30::Vfunc0B, PtrBc5fa30::Vfunc0C, PtrBc5fa30::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5fa30;
struct PtrBc5fa30;

struct PtrAc5fa30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBc5fa30* unk10;  // 10
};

struct PtrBc5fa30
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
    virtual void Vfunc0D(std::uint32_t);  // 0D

};

// A partial view of the class that owns the function.
class Objc5fa30
{
public:
    void Functionc5fa30(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5fa30* unk10;  // 10
    std::uint32_t unk18;  // 18
};
