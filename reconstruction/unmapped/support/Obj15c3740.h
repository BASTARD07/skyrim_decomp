// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c3740, Obj15c3740::Function15c3740, Obj15c3740::unk00, Obj15c3740::unk08, Obj15c3740::unk10, Obj15c3740::unk18, Obj15c3740::unk20, Obj15c3740::unk28, Obj15c3740::unk30, Obj15c3740::unk38, Obj15c3740::unk40, Obj15c3740::unk48, Obj15c3740::unk50, Obj15c3740::unk58, Obj15c3740::unk60, Obj15c3740::unk68, Obj15c3740::unk70, PtrA15c3740, PtrA15c3740::Vfunc00, PtrA15c3740::Vfunc01, PtrA15c3740::Vfunc02, PtrB15c3740, PtrB15c3740::Vfunc00, PtrB15c3740::Vfunc01, PtrB15c3740::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15c3740;
struct PtrB15c3740;

struct PtrA15c3740
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB15c3740
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj15c3740
{
public:
    void Function15c3740();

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
    PtrA15c3740* unk58;  // 58
    PtrB15c3740* unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint8_t unk70;  // 70
};
