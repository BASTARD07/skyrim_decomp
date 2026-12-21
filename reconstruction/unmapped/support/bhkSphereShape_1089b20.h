// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkSphereShape, bhkSphereShape::Func50_140DE2F20: CRASHLOGGER_PDB(59818@2026.10.24)
// SphereScaleArg1089b20, SphereInfo1089b20, factor, radius, Function1082e70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SphereScaleArg1089b20
{
    uint8_t unk00[0x68];
    float factor;
};

static_assert(offsetof(SphereScaleArg1089b20, factor) == 0x68, "SphereScaleArg1089b20::factor offset");

struct SphereInfo1089b20
{
    float unk00;
    float radius;
};

static_assert(offsetof(SphereInfo1089b20, radius) == 0x04, "SphereInfo1089b20::radius offset");

class bhkSphereShape
{
public:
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
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual SphereInfo1089b20* GetInfo(SphereInfo1089b20* a_out);  // 0x178

    void Func50_140DE2F20(void* a_out, const SphereScaleArg1089b20* a_scale);  // compared: 0x1089b20
};

void Function1082e70(bhkSphereShape* a_shape, void* a_out, const SphereScaleArg1089b20* a_scale);
