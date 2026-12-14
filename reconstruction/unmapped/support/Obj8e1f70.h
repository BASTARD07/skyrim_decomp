// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8e1f70, Obj8e1f70::Function8e1f70, Member0_8e1f70, Member1_8e1f70, Callee4e9760, Callee4f0a60, a_arg1, Obj8e1f70::Vfunc00, Obj8e1f70::Vfunc01, Obj8e1f70::Vfunc02, Obj8e1f70::Vfunc03, Obj8e1f70::unk08, Obj8e1f70::unk10, Obj8e1f70::unk18, Obj8e1f70::unk20, Obj8e1f70::unk28, Obj8e1f70::unk30, Obj8e1f70::unk38, Obj8e1f70::unk40, Obj8e1f70::unk48, Obj8e1f70::unk50, Obj8e1f70::unk58, Obj8e1f70::unk60, Obj8e1f70::unk68, Obj8e1f70::unk70, Obj8e1f70::unk78, Obj8e1f70::unk80, Obj8e1f70::unk88, Obj8e1f70::unk90, Obj8e1f70::unk98, Obj8e1f70::unkA0, Obj8e1f70::unkA8, Obj8e1f70::unkB0, Obj8e1f70::unkB8, Obj8e1f70::unkC0, Obj8e1f70::unkC8, Obj8e1f70::unkD0, Obj8e1f70::unkD8, Obj8e1f70::unkE0, Obj8e1f70::unkE8, Obj8e1f70::unkF0, Obj8e1f70::unkF8, Obj8e1f70::unk100, Obj8e1f70::unk108, Obj8e1f70::unk110, Obj8e1f70::unk118, Obj8e1f70::unk120, Obj8e1f70::unk128, Obj8e1f70::unk130, Obj8e1f70::unk138, Obj8e1f70::unk140, Obj8e1f70::unk148, Obj8e1f70::unk150, Obj8e1f70::unk158, Obj8e1f70::unk160, Obj8e1f70::unk168, Obj8e1f70::unk170, Obj8e1f70::unk178, Obj8e1f70::unk180, Obj8e1f70::unk188, Obj8e1f70::unk190, Obj8e1f70::unk198, Obj8e1f70::unk1A0, Obj8e1f70::unk1A8, Obj8e1f70::unk1B0, PtrA8e1f70, PtrA8e1f70::unk00, PtrA8e1f70::unk08, PtrA8e1f70::unk10, PtrA8e1f70::unk18, PtrA8e1f70::unk20, PtrA8e1f70::unk28, PtrA8e1f70::unk30, PtrA8e1f70::unk32, PtrA8e1f70::unk34, PtrA8e1f70::unk38, PtrA8e1f70::unk3C, PtrA8e1f70::unk40, PtrA8e1f70::unk48, DataA8e1f70, DataA8e1f70::unk00, DataA8e1f70::unk08, DataA8e1f70::unk09, DataA8e1f70::unk0A, DataA8e1f70::unk0C, DataA8e1f70::unk10, DataA8e1f70::unk18, DataA8e1f70::unk20, DataA8e1f70::unk28, DataA8e1f70::unk30, DataA8e1f70::unk32, DataA8e1f70::unk34, DataA8e1f70::unk38, DataA8e1f70::unk3C, DataA8e1f70::unk40, DataA8e1f70::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8e1f70;

struct Member0_8e1f70
{
};

struct Member1_8e1f70
{
};

struct PtrA8e1f70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint16_t unk30;  // 30
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

struct DataA8e1f70
{
    std::uint64_t unk00;  // 00
    Member1_8e1f70 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint16_t unk30;  // 30
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

void Callee4e9760(Member0_8e1f70*, Member1_8e1f70*);  // callee at 0x4e9760, declared only
void Callee4f0a60(Obj8e1f70*);  // callee at 0x4f0a60, declared only

// A partial view of the class that owns the function.
class Obj8e1f70
{
public:
    void Function8e1f70(DataA8e1f70* a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual PtrA8e1f70* Vfunc03(Member1_8e1f70*, float);  // 03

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
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    Member0_8e1f70 unk1B0;  // 1B0
};
