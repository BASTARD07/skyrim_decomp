// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4a140, Objb4a140::Functionb4a140, Calleeb4a980, a_arg1, a_arg2, a_arg3, Objb4a140::unk00, Objb4a140::unk08, Objb4a140::unk10, Objb4a140::unk18, Objb4a140::unk20, Objb4a140::unk28, Objb4a140::unk30, PtrAb4a140, PtrAb4a140::Vfunc00, PtrAb4a140::Vfunc01, PtrAb4a140::Vfunc02, PtrAb4a140::Vfunc03, PtrAb4a140::Vfunc04, PtrAb4a140::Vfunc05, PtrAb4a140::Vfunc06, PtrAb4a140::Vfunc07, PtrAb4a140::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb4a140;

struct PtrAb4a140
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(std::uint64_t, std::uint64_t, std::uint64_t);  // 08

};

PtrAb4a140* Calleeb4a980(void*);  // callee at 0xb4a980, declared only

// A partial view of the class that owns the function.
class Objb4a140
{
public:
    std::uint64_t Functionb4a140(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
};
