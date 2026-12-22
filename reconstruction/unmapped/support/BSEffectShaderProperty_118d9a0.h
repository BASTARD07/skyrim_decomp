// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectModeTarget, EffectModeArray, UpdateActiveMode, ResizeModeArray, PopBack, ApplyModeSlot, g_effectModeSlotTable, slots3D8, guard490, target498, locked4A0, activeMode720, modes728, data00, count08, unk00, unk4A1, Slot00..Slot34: GUESS(low)
// Note: CrashLogger PDB associates this RVA with AsNiControllerManager, which does not match its mode-stack update behavior.
#pragma once

#include <cstddef>
#include <cstdint>

class EffectModeTarget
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
    virtual void ApplyModeSlot(void* a_slotObj, float* a_params, std::int32_t a_flag);  // 118
};

struct EffectModeArray
{
    void ResizeModeArray(std::size_t a_newCount);  // external: 0x118f960

    void PopBack()
    {
        ResizeModeArray(count08 - 1u);
    }

    std::int32_t* data00;   // 00
    std::size_t   count08;  // 08
};
static_assert(offsetof(EffectModeArray, data00) == 0x00, "EffectModeArray::data00 offset");
static_assert(offsetof(EffectModeArray, count08) == 0x08, "EffectModeArray::count08 offset");

extern std::int32_t g_effectModeSlotTable[];  // external: 0x1aafc58

// Pops the trailing mode entry and updates the active mode target when the top priority mode changes.
class BSEffectShaderProperty
{
public:
    void UpdateActiveMode();  // compared: 0x118d9a0

    std::uint8_t      unk00[0x3D8];    // 000
    void*             slots3D8[0x17];  // 3D8
    void*             guard490;        // 490
    EffectModeTarget* target498;       // 498
    std::uint8_t      locked4A0;       // 4A0
    std::uint8_t      unk4A1[0x27F];   // 4A1
    std::int32_t      activeMode720;   // 720
    EffectModeArray   modes728;        // 728
};
static_assert(offsetof(BSEffectShaderProperty, slots3D8) == 0x3D8, "BSEffectShaderProperty::slots3D8 offset");
static_assert(offsetof(BSEffectShaderProperty, guard490) == 0x490, "BSEffectShaderProperty::guard490 offset");
static_assert(offsetof(BSEffectShaderProperty, target498) == 0x498, "BSEffectShaderProperty::target498 offset");
static_assert(offsetof(BSEffectShaderProperty, locked4A0) == 0x4A0, "BSEffectShaderProperty::locked4A0 offset");
static_assert(offsetof(BSEffectShaderProperty, activeMode720) == 0x720, "BSEffectShaderProperty::activeMode720 offset");
static_assert(offsetof(BSEffectShaderProperty, modes728) == 0x728, "BSEffectShaderProperty::modes728 offset");
