// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendColorInterpolator, NiBlendColorInterpolator::Update2: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET, NiColorA, BlendSource, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot38, r, g, b, a, unk08, unk10, unk14, unk18, unk19, unk1A, unk1B, unk28, unk30, unk34, unk38, unk48, Functionf5c720, Functionf736e0, gInvalidTime, gDefaultValue: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

struct NiColorA
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

struct BlendSource
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual bool Slot38(float a_t, NiObjectNET* a_obj, NiColorA* a_out);
};

extern const float gInvalidTime;
extern const NiColorA gDefaultValue;

class NiBlendColorInterpolator
{
public:
    bool Update2(float a_t, NiObjectNET* a_obj, NiColorA& a_out);

private:
    void Functionf5c720();
    bool Functionf736e0(float a_t, NiObjectNET* a_obj, NiColorA& a_out);

    virtual void Slot00Placeholder();

public:
    std::uint8_t unk08[0x8];
    float unk10;
    std::uint8_t unk14[0x4];
    std::uint8_t unk18;
    std::uint8_t unk19;
    std::uint8_t unk1A;
    std::uint8_t unk1B[0xD];
    BlendSource* unk28;
    std::uint8_t unk30[0x4];
    float unk34;
    std::uint8_t unk38[0x10];
    NiColorA unk48;
};
static_assert(offsetof(NiBlendColorInterpolator, unk10) == 0x10, "NiBlendColorInterpolator::unk10 offset");
static_assert(offsetof(NiBlendColorInterpolator, unk18) == 0x18, "NiBlendColorInterpolator::unk18 offset");
static_assert(offsetof(NiBlendColorInterpolator, unk1A) == 0x1A, "NiBlendColorInterpolator::unk1A offset");
static_assert(offsetof(NiBlendColorInterpolator, unk28) == 0x28, "NiBlendColorInterpolator::unk28 offset");
static_assert(offsetof(NiBlendColorInterpolator, unk34) == 0x34, "NiBlendColorInterpolator::unk34 offset");
static_assert(offsetof(NiBlendColorInterpolator, unk48) == 0x48, "NiBlendColorInterpolator::unk48 offset");
