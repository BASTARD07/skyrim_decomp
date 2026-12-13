// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8476e0, Obj8476e0::Function8476e0, Callee8f2700, g_unk8476e0_0, g_unk8476e0_1, Member0_8476e0, Callee84a5b0, local, a_arg1, Obj8476e0::unk00, Obj8476e0::unk08, Obj8476e0::unk10, Obj8476e0::unk18, Obj8476e0::unk20, Obj8476e0::unk28, Obj8476e0::unk30, Obj8476e0::unk38, Obj8476e0::unk40, Obj8476e0::unk48, Local8476e0, Local8476e0::unk00, Local8476e0::unk04, DataA8476e0, DataA8476e0::unk00, DataA8476e0::unk08, DataA8476e0::unk10, DataA8476e0::unk18, PtrA8476e0, PtrA8476e0::unk00, PtrA8476e0::unk08, PtrA8476e0::unk10, PtrB8476e0, PtrB8476e0::unk00, PtrB8476e0::unk08, PtrB8476e0::unk10, PtrB8476e0::unk18, PtrB8476e0::unk20, PtrB8476e0::unk28, PtrB8476e0::unk30, PtrB8476e0::unk38, PtrB8476e0::unk40, PtrB8476e0::unk48, PtrB8476e0::unk50, PtrB8476e0::unk58, PtrB8476e0::unk60, PtrB8476e0::unk68, PtrB8476e0::unk70, PtrB8476e0::unk78, PtrB8476e0::unk80, PtrB8476e0::unk88, PtrB8476e0::unk90, PtrB8476e0::unk98, PtrB8476e0::unkA0, PtrB8476e0::unkA8, PtrB8476e0::unkB0, PtrB8476e0::unkB8, PtrB8476e0::unkC0, PtrB8476e0::unkC4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local8476e0;
struct DataA8476e0;
struct PtrA8476e0;
struct PtrB8476e0;

struct Member0_8476e0
{
};

struct Local8476e0
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataA8476e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

struct PtrA8476e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB8476e0* unk10;  // 10
};

struct PtrB8476e0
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
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
};

extern float g_unk8476e0_0;
extern Member0_8476e0 g_unk8476e0_1;

float Callee8f2700(std::uint32_t);  // callee at 0x8f2700, declared only
void Callee84a5b0(void*, Member0_8476e0*, Local8476e0*);  // callee at 0x84a5b0, declared only

// A partial view of the class that owns the function.
class Obj8476e0
{
public:
    void Function8476e0(DataA8476e0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrA8476e0* unk48;  // 48
};
