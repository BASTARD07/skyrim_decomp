// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7b360, Objc7b360::Functionc7b360, a_arg1, Objc7b360::unk00, Objc7b360::unk08, Objc7b360::unk10, Objc7b360::unk18, Objc7b360::unk20, PtrAc7b360, PtrAc7b360::Vfunc00, PtrAc7b360::Vfunc01, PtrAc7b360::Vfunc02, PtrAc7b360::Vfunc03, PtrAc7b360::Vfunc04, PtrAc7b360::Vfunc05, PtrAc7b360::Vfunc06, PtrAc7b360::Vfunc07, PtrAc7b360::Vfunc08, PtrAc7b360::Vfunc09, PtrBc7b360, PtrBc7b360::Vfunc00, PtrBc7b360::Vfunc01, PtrBc7b360::Vfunc02, PtrBc7b360::Vfunc03, PtrBc7b360::Vfunc04, PtrBc7b360::Vfunc05, PtrBc7b360::Vfunc06, PtrBc7b360::Vfunc07, PtrBc7b360::Vfunc08, PtrBc7b360::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7b360;
struct PtrBc7b360;

struct PtrAc7b360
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
    virtual void Vfunc09(std::uint64_t);  // 09

};

struct PtrBc7b360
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

};

// A partial view of the class that owns the function.
class Objc7b360
{
public:
    void Functionc7b360(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBc7b360* unk18;  // 18
    PtrAc7b360* unk20;  // 20
};
