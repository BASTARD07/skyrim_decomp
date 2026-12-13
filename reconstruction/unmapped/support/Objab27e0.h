// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab27e0, Objab27e0::Functionab27e0, Objab27e0::unk00, Objab27e0::unk08, Objab27e0::unk0C, Objab27e0::unk10, Objab27e0::unk18, PtrAab27e0, PtrAab27e0::Vfunc00, PtrAab27e0::Vfunc01, PtrAab27e0::Vfunc02, PtrAab27e0::Vfunc03, PtrAab27e0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAab27e0;

struct PtrAab27e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*, std::uint32_t);  // 04

};

// A partial view of the class that owns the function.
class Objab27e0
{
public:
    void Functionab27e0();

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
    PtrAab27e0* unk10;  // 10
    std::uint64_t unk18;  // 18
};
