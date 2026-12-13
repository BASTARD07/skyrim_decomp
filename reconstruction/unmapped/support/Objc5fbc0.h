// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5fbc0, Objc5fbc0::Functionc5fbc0, a_arg1, Objc5fbc0::unk00, Objc5fbc0::unk08, Objc5fbc0::unk10, Objc5fbc0::unk18, PtrAc5fbc0, PtrAc5fbc0::unk00, PtrAc5fbc0::unk08, PtrAc5fbc0::unk10, PtrBc5fbc0, PtrBc5fbc0::Vfunc00, PtrBc5fbc0::Vfunc01, PtrBc5fbc0::Vfunc02, PtrBc5fbc0::Vfunc03, PtrBc5fbc0::Vfunc04, PtrBc5fbc0::Vfunc05, PtrBc5fbc0::Vfunc06, PtrBc5fbc0::Vfunc07, PtrBc5fbc0::Vfunc08, PtrBc5fbc0::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5fbc0;
struct PtrBc5fbc0;

struct PtrAc5fbc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBc5fbc0* unk10;  // 10
};

struct PtrBc5fbc0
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
    virtual void Vfunc09(std::uint32_t);  // 09

};

// A partial view of the class that owns the function.
class Objc5fbc0
{
public:
    void Functionc5fbc0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5fbc0* unk10;  // 10
    std::uint32_t unk18;  // 18
};
