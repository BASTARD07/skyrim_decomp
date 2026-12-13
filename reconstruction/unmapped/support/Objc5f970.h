// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5f970, Objc5f970::Functionc5f970, a_arg1, Objc5f970::unk00, Objc5f970::unk08, Objc5f970::unk10, Objc5f970::unk18, PtrAc5f970, PtrAc5f970::unk00, PtrAc5f970::unk08, PtrAc5f970::unk10, PtrBc5f970, PtrBc5f970::Vfunc00, PtrBc5f970::Vfunc01, PtrBc5f970::Vfunc02, PtrBc5f970::Vfunc03, PtrBc5f970::Vfunc04, PtrBc5f970::Vfunc05, PtrBc5f970::Vfunc06, PtrBc5f970::Vfunc07, PtrBc5f970::Vfunc08, PtrBc5f970::Vfunc09, PtrBc5f970::Vfunc0A, PtrBc5f970::Vfunc0B, PtrBc5f970::Vfunc0C, PtrBc5f970::Vfunc0D, PtrBc5f970::Vfunc0E, PtrBc5f970::Vfunc0F, PtrBc5f970::Vfunc10, PtrBc5f970::Vfunc11, PtrBc5f970::Vfunc12, PtrBc5f970::Vfunc13, PtrBc5f970::Vfunc14, PtrBc5f970::Vfunc15: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5f970;
struct PtrBc5f970;

struct PtrAc5f970
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBc5f970* unk10;  // 10
};

struct PtrBc5f970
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
    virtual void Vfunc15(std::uint32_t);  // 15

};

// A partial view of the class that owns the function.
class Objc5f970
{
public:
    void Functionc5f970(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5f970* unk10;  // 10
    std::uint32_t unk18;  // 18
};
