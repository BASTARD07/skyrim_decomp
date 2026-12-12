// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7b3a0, Objc7b3a0::Functionc7b3a0, a_arg1, a_arg2, a_arg3, Objc7b3a0::unk00, Objc7b3a0::unk08, Objc7b3a0::unk10, Objc7b3a0::unk18, Objc7b3a0::unk20, PtrAc7b3a0, PtrAc7b3a0::Vfunc00, PtrAc7b3a0::Vfunc01, PtrAc7b3a0::Vfunc02, PtrAc7b3a0::Vfunc03, PtrAc7b3a0::Vfunc04, PtrAc7b3a0::Vfunc05, PtrAc7b3a0::Vfunc06, PtrAc7b3a0::Vfunc07, PtrAc7b3a0::Vfunc08, PtrAc7b3a0::Vfunc09, PtrAc7b3a0::Vfunc0A, PtrBc7b3a0, PtrBc7b3a0::Vfunc00, PtrBc7b3a0::Vfunc01, PtrBc7b3a0::Vfunc02, PtrBc7b3a0::Vfunc03, PtrBc7b3a0::Vfunc04, PtrBc7b3a0::Vfunc05, PtrBc7b3a0::Vfunc06, PtrBc7b3a0::Vfunc07, PtrBc7b3a0::Vfunc08, PtrBc7b3a0::Vfunc09, PtrBc7b3a0::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7b3a0;
struct PtrBc7b3a0;

struct PtrAc7b3a0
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
    virtual void Vfunc0A(float, float, std::uint64_t);  // 0A

};

struct PtrBc7b3a0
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
class Objc7b3a0
{
public:
    void Functionc7b3a0(float a_arg1, float a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBc7b3a0* unk18;  // 18
    PtrAc7b3a0* unk20;  // 20
};
