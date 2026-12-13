// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15ebe80, Obj15ebe80::Function15ebe80, Obj15ebe80::unk00, Obj15ebe80::unk08, Obj15ebe80::unk09, Obj15ebe80::unk0A, Obj15ebe80::unk0C, Obj15ebe80::unk10, Obj15ebe80::unk18, Obj15ebe80::unk20, Obj15ebe80::unk28, Obj15ebe80::unk30, Obj15ebe80::unk38, Obj15ebe80::unk40, Obj15ebe80::unk48, Obj15ebe80::unk50, Obj15ebe80::unk58, Obj15ebe80::unk60, Obj15ebe80::unk68, Obj15ebe80::unk70, Obj15ebe80::unk78, Obj15ebe80::unk80, Obj15ebe80::unk88, Obj15ebe80::unk8C, PtrA15ebe80, PtrA15ebe80::Vfunc00, PtrA15ebe80::Vfunc01, PtrA15ebe80::Vfunc02, PtrB15ebe80, PtrB15ebe80::Vfunc00, PtrB15ebe80::Vfunc01, PtrB15ebe80::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15ebe80;
struct PtrB15ebe80;

struct PtrA15ebe80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB15ebe80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj15ebe80
{
public:
    void Function15ebe80();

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
    std::uint64_t unk58;  // 58
    PtrB15ebe80* unk60;  // 60
    PtrA15ebe80* unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint32_t unk88;  // 88
    std::uint8_t unk8C;  // 8C
};
