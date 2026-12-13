// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8bde10, Obj8bde10::Function8bde10, Callee4e9880, a_arg1, a_arg2, Obj8bde10::unk00, Obj8bde10::unk08, Obj8bde10::unk10, Obj8bde10::unk18, Obj8bde10::unk20, Obj8bde10::unk28, Obj8bde10::unk30, Obj8bde10::unk38, Obj8bde10::unk40, Obj8bde10::unk48, Obj8bde10::unk50, Obj8bde10::unk58, Obj8bde10::unk60, Obj8bde10::unk68, Obj8bde10::unk70, Obj8bde10::unk78, Obj8bde10::unk80, Obj8bde10::unk88, Obj8bde10::unk90, Obj8bde10::unk98, Obj8bde10::unkA0, Obj8bde10::unkA8, Obj8bde10::unkB0, Obj8bde10::unkB8, Obj8bde10::unkC0, Obj8bde10::unkC8, Obj8bde10::unkD0, Obj8bde10::unkD8, Obj8bde10::unkE0, Obj8bde10::unkE8, Obj8bde10::unkF0, Obj8bde10::unkF8, Obj8bde10::unk100, Obj8bde10::unk108, Obj8bde10::unk110, Obj8bde10::unk118, Obj8bde10::unk120, Obj8bde10::unk128, DataA8bde10, DataA8bde10::unk00, DataA8bde10::unk08, PtrA8bde10, PtrA8bde10::Vfunc00, PtrA8bde10::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8bde10;
struct DataA8bde10;
struct PtrA8bde10;

struct DataA8bde10
{
    PtrA8bde10* unk00;  // 00
    std::uint16_t unk08;  // 08
};

struct PtrA8bde10
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01

};

std::uint64_t Callee4e9880(Obj8bde10*, std::uint32_t, DataA8bde10*, float, float);  // callee at 0x4e9880, declared only

// A partial view of the class that owns the function.
class Obj8bde10
{
public:
    void Function8bde10(DataA8bde10* a_arg1, float a_arg2);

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
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
};
