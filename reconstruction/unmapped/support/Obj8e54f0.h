// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8e54f0, Obj8e54f0::Function8e54f0, Callee861130, a_arg1, Obj8e54f0::unk00, Obj8e54f0::unk08, Obj8e54f0::unk10, Obj8e54f0::unk18, Obj8e54f0::unk20, Obj8e54f0::unk28, Obj8e54f0::unk30, Obj8e54f0::unk38, Obj8e54f0::unk40, Obj8e54f0::unk48, Obj8e54f0::unk50, Obj8e54f0::unk58, Obj8e54f0::unk60, Obj8e54f0::unk68, Obj8e54f0::unk70, Obj8e54f0::unk78, Obj8e54f0::unk80, Obj8e54f0::unk88, Obj8e54f0::unk90, Obj8e54f0::unk98, Obj8e54f0::unkA0, Obj8e54f0::unkA8, Obj8e54f0::unkB0, Obj8e54f0::unkB8, Obj8e54f0::unkC0, Obj8e54f0::unkC8, Obj8e54f0::unkD0, Obj8e54f0::unkD8, Obj8e54f0::unkE0, Obj8e54f0::unkE8, Obj8e54f0::unkF0, Obj8e54f0::unkF8, Obj8e54f0::unk100, Obj8e54f0::unk104, PtrA8e54f0, PtrA8e54f0::unk00, PtrA8e54f0::unk08, DataA8e54f0, DataA8e54f0::Vfunc00, DataA8e54f0::Vfunc01, DataA8e54f0::Vfunc02, DataA8e54f0::Vfunc03, DataA8e54f0::Vfunc04, DataA8e54f0::Vfunc05, DataA8e54f0::Vfunc06, DataA8e54f0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA8e54f0;

struct PtrA8e54f0
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};

struct DataA8e54f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual PtrA8e54f0* Vfunc07(std::uint32_t);  // 07

};

std::uint32_t Callee861130();  // callee at 0x861130, declared only

// A partial view of the class that owns the function.
class Obj8e54f0
{
public:
    bool Function8e54f0(DataA8e54f0* a_arg1);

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
    std::uint64_t unkF8;  // F8
    std::uint32_t unk100;  // 100
    std::uint8_t unk104;  // 104
};
