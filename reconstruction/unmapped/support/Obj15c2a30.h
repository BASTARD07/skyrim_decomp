// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c2a30, Obj15c2a30::Function15c2a30, Obj15c2a30::unk00, Obj15c2a30::unk08, Obj15c2a30::unk09, Obj15c2a30::unk0A, Obj15c2a30::unk0C, Obj15c2a30::unk10, Obj15c2a30::unk18, Obj15c2a30::unk20, Obj15c2a30::unk28, Obj15c2a30::unk30, Obj15c2a30::unk38, Obj15c2a30::unk40, Obj15c2a30::unk48, Obj15c2a30::unk50, Obj15c2a30::unk58, Obj15c2a30::unk60, Obj15c2a30::unk68, PtrA15c2a30, PtrA15c2a30::Vfunc00, PtrA15c2a30::Vfunc01, PtrA15c2a30::Vfunc02, PtrB15c2a30, PtrB15c2a30::Vfunc00, PtrB15c2a30::Vfunc01, PtrB15c2a30::Vfunc02, PtrC15c2a30, PtrC15c2a30::Vfunc00, PtrC15c2a30::Vfunc01, PtrC15c2a30::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15c2a30;
struct PtrB15c2a30;
struct PtrC15c2a30;

struct PtrA15c2a30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB15c2a30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrC15c2a30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj15c2a30
{
public:
    void Function15c2a30();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    PtrA15c2a30* unk58;  // 58
    PtrC15c2a30* unk60;  // 60
    PtrB15c2a30* unk68;  // 68
};
