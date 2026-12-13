// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2cda60, Obj2cda60::Function2cda60, Callee2e49c0, Callee2ebce0, Obj2cda60::unk00, PtrA2cda60, PtrA2cda60::Vfunc00, PtrA2cda60::Vfunc01, PtrA2cda60::Vfunc02, PtrA2cda60::Vfunc03, PtrA2cda60::Vfunc04, PtrA2cda60::Vfunc05, PtrB2cda60, PtrB2cda60::unk00, PtrB2cda60::unk08, PtrB2cda60::unk10, PtrB2cda60::unk18, PtrB2cda60::unk20, PtrB2cda60::unk28, PtrB2cda60::unk30, PtrB2cda60::unk38, PtrB2cda60::unk40, PtrB2cda60::unk48, PtrB2cda60::unk50, PtrB2cda60::unk58, PtrB2cda60::unk60, PtrB2cda60::unk68, PtrB2cda60::unk70, PtrB2cda60::unk78, PtrB2cda60::unk80, PtrB2cda60::unk88, PtrB2cda60::unk90, PtrB2cda60::unk98, PtrB2cda60::unkA0, PtrB2cda60::unkA8, PtrB2cda60::unkB0, PtrB2cda60::unkB8, PtrB2cda60::unkC0, PtrB2cda60::unkC8, PtrB2cda60::unkD0, PtrB2cda60::unkD8, PtrB2cda60::unkE0, PtrB2cda60::unkE8, PtrB2cda60::unkF0, PtrB2cda60::unkF4, PtrB2cda60::unkF8, PtrB2cda60::unk100, PtrB2cda60::unk108, PtrB2cda60::unk110, PtrB2cda60::unk118, PtrB2cda60::unk120, PtrB2cda60::unk128, PtrB2cda60::unk130: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA2cda60;
struct PtrB2cda60;

struct PtrA2cda60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual PtrB2cda60* Vfunc05();  // 05

};

struct PtrB2cda60
{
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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint32_t unkF0;  // F0
    std::uint32_t unkF4;  // F4
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    float unk130;  // 130
};

std::uint8_t Callee2e49c0(void*);  // callee at 0x2e49c0, declared only
PtrA2cda60* Callee2ebce0(void*);  // callee at 0x2ebce0, declared only

// A partial view of the class that owns the function.
class Obj2cda60
{
public:
    std::uint32_t Function2cda60();

    void* unk00;  // 00
};
