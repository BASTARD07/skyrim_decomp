// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5f650, Objc5f650::Functionc5f650, a_arg1, Objc5f650::unk00, Objc5f650::unk08, Objc5f650::unk10, Objc5f650::unk18, PtrAc5f650, PtrAc5f650::unk00, PtrAc5f650::unk08, PtrAc5f650::unk10, PtrBc5f650, PtrBc5f650::Vfunc00, PtrBc5f650::Vfunc01, PtrBc5f650::Vfunc02, PtrBc5f650::Vfunc03, PtrBc5f650::Vfunc04, PtrBc5f650::Vfunc05, PtrBc5f650::Vfunc06, PtrBc5f650::Vfunc07, PtrBc5f650::Vfunc08, PtrBc5f650::Vfunc09, PtrBc5f650::Vfunc0A, PtrBc5f650::Vfunc0B, PtrBc5f650::Vfunc0C, PtrBc5f650::Vfunc0D, PtrBc5f650::Vfunc0E, PtrBc5f650::Vfunc0F, PtrBc5f650::Vfunc10, PtrBc5f650::Vfunc11, PtrBc5f650::Vfunc12, PtrBc5f650::Vfunc13, PtrBc5f650::Vfunc14, PtrBc5f650::Vfunc15, PtrBc5f650::Vfunc16, PtrBc5f650::Vfunc17: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5f650;
struct PtrBc5f650;

struct PtrAc5f650
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBc5f650* unk10;  // 10
};

struct PtrBc5f650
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
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17(std::uint32_t);  // 17

};

// A partial view of the class that owns the function.
class Objc5f650
{
public:
    void Functionc5f650(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5f650* unk10;  // 10
    std::uint32_t unk18;  // 18
};
