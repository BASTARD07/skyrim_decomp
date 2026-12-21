// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderPropertyFloatController, BSEffectShaderPropertyFloatController::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectUpdateData, EffectMaterialData, EffectShaderTarget, EffectFloatInterpolator: GUESS(low)
// g_invalidControllerTime, g_frameSeedA, g_frameSeedB, g_effectFloatOffsets, g_angleScale, TransformFloat: GUESS(low)
// time, floats, material, flags, lastTime, scaledTime, target, interpolator, controlledVariable: GUESS(low)
// ComputeScaledTime, AlwaysUpdate, UpdateFloat, SetFalloffValue, DontDoUpdate, GetManagerControlled, GetActive, GetComputeScaledTime, GetForceUpdate: GUESS(low)
// unk08, unk12, unk2C, unk34, unk40, Slot00..Slot36: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_invalidControllerTime;
extern std::uint32_t g_frameSeedA;
extern std::uint32_t g_frameSeedB;
extern std::uint32_t g_effectFloatOffsets[];
extern const float g_angleScale;
float TransformFloat(float a_value);

struct EffectUpdateData
{
    float time;
};

struct EffectMaterialData
{
    float floats[16];
};

class EffectShaderTarget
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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void SetFalloffValue(float a_value);  // 0x188

    std::uint8_t unk08[0x70];      // 0x08
    EffectMaterialData* material;  // 0x78
};
static_assert(offsetof(EffectShaderTarget, material) == 0x78, "material offset");

class EffectFloatInterpolator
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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual bool UpdateFloat(float a_time, EffectShaderTarget* a_target, float& a_outValue);  // 0x148
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual bool AlwaysUpdate() const;  // 0x1B8
};

class BSEffectShaderPropertyFloatController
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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual float ComputeScaledTime(float a_time);  // 0x158

    void Update(const EffectUpdateData& a_updateData);  // compared: 0x157bed0

    bool GetManagerControlled() const { return ((flags >> 5) & 1u) != 0; }
    bool GetActive() const { return ((flags >> 3) & 1u) != 0; }
    bool GetComputeScaledTime() const { return ((flags >> 6) & 1u) != 0; }
    bool GetForceUpdate() const { return ((flags >> 7) & 1u) != 0; }

    bool DontDoUpdate(const EffectUpdateData& a_updateData)
    {
        if (GetManagerControlled()) {
            scaledTime = g_invalidControllerTime;
            return false;
        }
        if (!GetActive() || (a_updateData.time == lastTime && !GetForceUpdate())) {
            return true;
        }
        if (GetComputeScaledTime()) {
            const float newScaledTime = ComputeScaledTime(a_updateData.time);
            if (newScaledTime == scaledTime && !GetForceUpdate()) {
                return true;
            }
            scaledTime = newScaledTime;
        }
        flags &= static_cast<std::uint16_t>(~0x0080u);
        return false;
    }

    std::uint8_t unk08[0x08];              // 0x08
    std::uint16_t flags;                   // 0x10
    std::uint8_t unk12[0x16];              // 0x12
    float lastTime;                        // 0x28
    std::uint32_t unk2C;                   // 0x2C
    float scaledTime;                      // 0x30
    std::uint32_t unk34;                   // 0x34
    EffectShaderTarget* target;            // 0x38
    std::uint8_t unk40[0x08];              // 0x40
    EffectFloatInterpolator* interpolator; // 0x48
    std::uint32_t controlledVariable;      // 0x50
};
static_assert(offsetof(BSEffectShaderPropertyFloatController, flags) == 0x10, "flags offset");
static_assert(offsetof(BSEffectShaderPropertyFloatController, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(BSEffectShaderPropertyFloatController, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(BSEffectShaderPropertyFloatController, target) == 0x38, "target offset");
static_assert(offsetof(BSEffectShaderPropertyFloatController, interpolator) == 0x48, "interpolator offset");
static_assert(offsetof(BSEffectShaderPropertyFloatController, controlledVariable) == 0x50, "controlledVariable offset");
