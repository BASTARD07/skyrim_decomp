// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f2b90, Obj15f2b90::Function15f2b90, Obj15f2b90::unk00, Obj15f2b90::unk08, Obj15f2b90::unk10, Obj15f2b90::unk18, Obj15f2b90::unk20, Obj15f2b90::unk28, Obj15f2b90::unk30, Obj15f2b90::unk38, Obj15f2b90::unk40, Obj15f2b90::unk48, Obj15f2b90::unk50, Obj15f2b90::unk58, Obj15f2b90::unk60, Obj15f2b90::unk68, Obj15f2b90::unk70, PtrA15f2b90, PtrA15f2b90::Vfunc00, PtrA15f2b90::Vfunc01, PtrA15f2b90::Vfunc02, PtrB15f2b90, PtrB15f2b90::Vfunc00, PtrB15f2b90::Vfunc01, PtrB15f2b90::Vfunc02, PtrC15f2b90, PtrC15f2b90::Vfunc00, PtrC15f2b90::Vfunc01, PtrC15f2b90::Vfunc02, PtrD15f2b90, PtrD15f2b90::Vfunc00, PtrD15f2b90::Vfunc01, PtrD15f2b90::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15f2b90;
struct PtrB15f2b90;
struct PtrC15f2b90;
struct PtrD15f2b90;

struct PtrA15f2b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB15f2b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrC15f2b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrD15f2b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj15f2b90
{
public:
    void Function15f2b90();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    PtrA15f2b90* unk58;  // 58
    PtrB15f2b90* unk60;  // 60
    PtrC15f2b90* unk68;  // 68
    PtrD15f2b90* unk70;  // 70
};
