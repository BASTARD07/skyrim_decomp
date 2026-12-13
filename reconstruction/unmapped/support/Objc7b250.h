// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7b250, Objc7b250::Functionc7b250, a_arg1, Objc7b250::Vfunc00, Objc7b250::unk08, Objc7b250::unk10, Objc7b250::unk18, Objc7b250::unk20, PtrAc7b250, PtrAc7b250::Vfunc00, PtrAc7b250::Vfunc01, PtrAc7b250::Vfunc02, PtrAc7b250::Vfunc03, PtrAc7b250::Vfunc04, PtrAc7b250::Vfunc05, PtrAc7b250::Vfunc06, PtrAc7b250::Vfunc07, PtrBc7b250, PtrBc7b250::Vfunc00, PtrBc7b250::Vfunc01, PtrBc7b250::Vfunc02, PtrBc7b250::Vfunc03, PtrBc7b250::Vfunc04, PtrBc7b250::Vfunc05, PtrBc7b250::Vfunc06, PtrBc7b250::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7b250;
struct PtrBc7b250;

struct PtrAc7b250
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07(std::uint64_t);  // 07

};

struct PtrBc7b250
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07

};

// A partial view of the class that owns the function.
class Objc7b250
{
public:
    void Functionc7b250(std::uint64_t a_arg1);

    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBc7b250* unk18;  // 18
    PtrAc7b250* unk20;  // 20
};
