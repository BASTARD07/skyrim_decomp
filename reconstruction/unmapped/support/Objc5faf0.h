// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5faf0, Objc5faf0::Functionc5faf0, a_arg1, Objc5faf0::unk00, Objc5faf0::unk08, Objc5faf0::unk10, Objc5faf0::unk18, PtrAc5faf0, PtrAc5faf0::unk00, PtrAc5faf0::unk08, PtrAc5faf0::unk10, PtrBc5faf0, PtrBc5faf0::Vfunc00, PtrBc5faf0::Vfunc01, PtrBc5faf0::Vfunc02, PtrBc5faf0::Vfunc03, PtrBc5faf0::Vfunc04, PtrBc5faf0::Vfunc05, PtrBc5faf0::Vfunc06, PtrBc5faf0::Vfunc07, PtrBc5faf0::Vfunc08, PtrBc5faf0::Vfunc09, PtrBc5faf0::Vfunc0A, PtrBc5faf0::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5faf0;
struct PtrBc5faf0;

struct PtrAc5faf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBc5faf0* unk10;  // 10
};

struct PtrBc5faf0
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
    virtual void Vfunc0B(std::uint32_t);  // 0B

};

// A partial view of the class that owns the function.
class Objc5faf0
{
public:
    void Functionc5faf0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5faf0* unk10;  // 10
    std::uint32_t unk18;  // 18
};
