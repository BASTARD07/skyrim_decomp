// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4f2460, Obj4f2460::Function4f2460, Callee4e3380, Member0_4f2460, Callee11b8320, a_arg1, Obj4f2460::unk00, Obj4f2460::unk08, Obj4f2460::unk10, Obj4f2460::unk18, Obj4f2460::unk20, Obj4f2460::unk28, Obj4f2460::unk30, Obj4f2460::unk38, Obj4f2460::unk40, Obj4f2460::unk48, Obj4f2460::unk50, Obj4f2460::unk58, Obj4f2460::unk60, Obj4f2460::unk68, Obj4f2460::unk70, Obj4f2460::unk78, Obj4f2460::unk80, Obj4f2460::unk88, Obj4f2460::unk90, Obj4f2460::unk98, Obj4f2460::unkA0, Obj4f2460::unkA8, Obj4f2460::unkB0, Obj4f2460::unkB8, Obj4f2460::unkC0, Obj4f2460::unkC8, Obj4f2460::unkD0, Obj4f2460::unkD8, Obj4f2460::unkE0, Obj4f2460::unkE8, Obj4f2460::unkF0, Obj4f2460::unkF8, Obj4f2460::unk100, Obj4f2460::unk101, Obj4f2460::unk102, Obj4f2460::unk104, Obj4f2460::unk108, Obj4f2460::unk110, Obj4f2460::unk118, Obj4f2460::unk120, Obj4f2460::unk128, Obj4f2460::unk130, Obj4f2460::unk134, Obj4f2460::unk138, Obj4f2460::unk139, Obj4f2460::unk13A, DataA4f2460, DataA4f2460::Vfunc00, DataA4f2460::Vfunc01, DataA4f2460::Vfunc02, DataA4f2460::Vfunc03, DataA4f2460::Vfunc04, DataA4f2460::Vfunc05, DataA4f2460::Vfunc06, DataA4f2460::Vfunc07, DataA4f2460::Vfunc08, DataA4f2460::Vfunc09, DataA4f2460::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4f2460;
struct DataA4f2460;

struct Member0_4f2460
{
};

struct DataA4f2460
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(std::uint32_t);  // 0A

};

void Callee4e3380(Obj4f2460*, DataA4f2460*);  // callee at 0x4e3380, declared only
void Callee11b8320(Member0_4f2460*, DataA4f2460*);  // callee at 0x11b8320, declared only

// A partial view of the class that owns the function.
class Obj4f2460
{
public:
    void Function4f2460(DataA4f2460* a_arg1);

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
    Member0_4f2460 unk100;  // 100
    std::uint8_t unk101;  // 101
    std::uint16_t unk102;  // 102
    std::uint32_t unk104;  // 104
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    float unk130;  // 130
    float unk134;  // 134
    std::uint8_t unk138;  // 138
    std::uint8_t unk139;  // 139
    std::uint8_t unk13A;  // 13A
};
