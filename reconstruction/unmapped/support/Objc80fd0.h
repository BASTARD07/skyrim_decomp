// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc80fd0, Objc80fd0::Functionc80fd0, Objc80fd0::Vfunc00, Objc80fd0::unk08, Objc80fd0::unk10, Objc80fd0::unk18, Objc80fd0::unk20, Objc80fd0::unk28, Objc80fd0::unk30, Objc80fd0::unk38, Objc80fd0::unk3C, PtrAc80fd0, PtrAc80fd0::Vfunc00, PtrAc80fd0::Vfunc01, PtrAc80fd0::Vfunc02, PtrAc80fd0::Vfunc03, PtrAc80fd0::Vfunc04, PtrAc80fd0::Vfunc05, PtrAc80fd0::Vfunc06, PtrAc80fd0::Vfunc07, PtrAc80fd0::Vfunc08, PtrAc80fd0::Vfunc09, PtrAc80fd0::Vfunc0A, PtrAc80fd0::Vfunc0B, PtrAc80fd0::Vfunc0C, PtrBc80fd0, PtrBc80fd0::Vfunc00, PtrBc80fd0::Vfunc01, PtrBc80fd0::Vfunc02, PtrBc80fd0::Vfunc03, PtrBc80fd0::Vfunc04, PtrBc80fd0::Vfunc05, PtrBc80fd0::Vfunc06, PtrBc80fd0::Vfunc07, PtrBc80fd0::Vfunc08, PtrBc80fd0::Vfunc09, PtrBc80fd0::Vfunc0A, PtrBc80fd0::Vfunc0B, PtrBc80fd0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc80fd0;
struct PtrBc80fd0;

struct PtrAc80fd0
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
    virtual void Vfunc0C(void*, void*);  // 0C

};

struct PtrBc80fd0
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
    virtual void Vfunc0C(void*, void*);  // 0C

};

// A partial view of the class that owns the function.
class Objc80fd0
{
public:
    void Functionc80fd0();

    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    PtrAc80fd0* unk28;  // 28
    PtrBc80fd0* unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
