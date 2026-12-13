// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121b450, Obj121b450::Function121b450, Callee11d6ac0, a_arg1, a_arg2, DataA121b450, DataA121b450::unk00, DataA121b450::unk08, DataA121b450::unk10, DataA121b450::unk18, DataA121b450::unk20, DataA121b450::unk28, DataB121b450, DataB121b450::unk00, PtrA121b450, PtrA121b450::unk00, PtrA121b450::unk08, PtrA121b450::unk10, PtrA121b450::unk18, PtrA121b450::unk20, PtrA121b450::unk28, PtrA121b450::unk30, PtrA121b450::unk38, PtrA121b450::unk40, PtrA121b450::unk48, PtrA121b450::unk50, PtrA121b450::unk58, PtrA121b450::unk60, PtrA121b450::unk68, PtrA121b450::unk70, PtrA121b450::unk78, PtrA121b450::unk80, PtrA121b450::unk88, PtrA121b450::unk90, PtrA121b450::unk98, PtrA121b450::unkA0, PtrA121b450::unkA8, PtrA121b450::unkB0, PtrA121b450::unkB8, PtrA121b450::unkC0, PtrA121b450::unkC8, PtrA121b450::unkD0, PtrA121b450::unkD8, PtrA121b450::unkE0, PtrA121b450::unkE8, PtrA121b450::unkF0, PtrA121b450::unkF8, PtrB121b450, PtrB121b450::Vfunc00, PtrB121b450::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA121b450;
struct DataB121b450;
struct PtrA121b450;
struct PtrB121b450;

struct DataA121b450
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA121b450* unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};

struct DataB121b450
{
    float unk00;  // 00
};

struct PtrA121b450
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
    std::uint64_t unkF0;  // F0
    PtrB121b450* unkF8;  // F8
};

struct PtrB121b450
{
    virtual void Vfunc00();  // 00
    virtual float Vfunc01();  // 01

};

float Callee11d6ac0(void*, float);  // callee at 0x11d6ac0, declared only

// A partial view of the class that owns the function.
class Obj121b450
{
public:
    bool Function121b450(DataA121b450* a_arg1, DataB121b450* a_arg2);
};
