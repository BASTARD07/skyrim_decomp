// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BSNiAlphaPropertyTestRefController, BSNiAlphaPropertyTestRefController::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// AlphaUpdateData, AlphaPropertyTarget, AlphaFloatInterpolator, g_controllerInvalidTime, time, alphaTestRef, flags, lastTime, scaledTime, target, interpolator, AlwaysUpdate, UpdateFloat, ComputeScaledTime, DontDoUpdate, GetManagerControlled, GetActive, GetComputeScaledTime, GetForceUpdate, unk00, unk08, unk12, unk2C, unk34, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_controllerInvalidTime;

struct AlphaUpdateData
{
    float time;
};

struct AlphaPropertyTarget
{
    std::uint8_t unk00[0x32];
    std::uint8_t alphaTestRef;
};
static_assert(offsetof(AlphaPropertyTarget, alphaTestRef) == 0x32, "AlphaPropertyTarget::alphaTestRef offset");

class AlphaFloatInterpolator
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
    virtual bool UpdateFloat(float time, AlphaPropertyTarget* target, float& outValue);  // 0x148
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

class BSNiAlphaPropertyTestRefController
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
    virtual float ComputeScaledTime(float time);  // 0x158

    void Update(const AlphaUpdateData& updateData);  // compared: 0x157ca50

    bool GetManagerControlled() const { return ((flags >> 5) & 1u) != 0; }
    bool GetActive() const { return ((flags >> 3) & 1u) != 0; }
    bool GetComputeScaledTime() const { return ((flags >> 6) & 1u) != 0; }
    bool GetForceUpdate() const { return ((flags >> 7) & 1u) != 0; }

    bool DontDoUpdate(const AlphaUpdateData& updateData)
    {
        if (GetManagerControlled()) {
            scaledTime = g_controllerInvalidTime;
            return false;
        }
        if (!GetActive() || (updateData.time == lastTime && !GetForceUpdate())) {
            return true;
        }
        if (GetComputeScaledTime()) {
            float newScaledTime = ComputeScaledTime(updateData.time);
            if (newScaledTime == scaledTime && !GetForceUpdate()) {
                return true;
            }
            scaledTime = newScaledTime;
        }
        flags &= static_cast<std::uint16_t>(~0x0080u);
        return false;
    }

    std::uint8_t unk08[0x08];
    std::uint16_t flags;
    std::uint8_t unk12[0x16];
    float lastTime;
    std::uint32_t unk2C;
    float scaledTime;
    std::uint32_t unk34;
    AlphaPropertyTarget* target;
    std::uint8_t unk40[0x08];
    AlphaFloatInterpolator* interpolator;
};
static_assert(offsetof(BSNiAlphaPropertyTestRefController, flags) == 0x10, "BSNiAlphaPropertyTestRefController::flags offset");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, lastTime) == 0x28, "BSNiAlphaPropertyTestRefController::lastTime offset");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, scaledTime) == 0x30, "BSNiAlphaPropertyTestRefController::scaledTime offset");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, target) == 0x38, "BSNiAlphaPropertyTestRefController::target offset");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, interpolator) == 0x48, "BSNiAlphaPropertyTestRefController::interpolator offset");
static_assert(sizeof(BSNiAlphaPropertyTestRefController) == 0x50, "BSNiAlphaPropertyTestRefController size");
