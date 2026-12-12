// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaacac0, Objaacac0::Functionaacac0, Calleeaaccf0, Objaacac0::unk00, Objaacac0::unk08, Objaacac0::unk10, PtrAaacac0, PtrAaacac0::Vfunc00, PtrAaacac0::Vfunc01, PtrAaacac0::Vfunc02, PtrAaacac0::Vfunc03, PtrAaacac0::Vfunc04, PtrAaacac0::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaacac0;

struct PtrAaacac0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

};

void Calleeaaccf0();  // callee at 0xaaccf0, declared only

// A partial view of the class that owns the function.
class Objaacac0
{
public:
    void Functionaacac0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAaacac0* unk10;  // 10
};
