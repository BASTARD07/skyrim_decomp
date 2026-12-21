// Source exposure: mixed (CrashLogger PDB names and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiVisController, NiVisController::Update, NiInterpolator, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiAVObject::unk00, NiAVObject::flags, NiInterpolator::Slot00 to NiInterpolator::Slot29, NiInterpolator::UpdateBool, NiInterpolator::Slot2B to NiInterpolator::Slot36, NiInterpolator::AlwaysUpdate, NiVisController::Slot00 to NiVisController::Slot2A, NiVisController::ComputeScaledTime, NiVisController::DontDoUpdate, NiVisController::unk08, NiVisController::flags, NiVisController::unk12, NiVisController::lastTime, NiVisController::unk2C, NiVisController::scaledTime, NiVisController::unk34, NiVisController::target, NiVisController::unk40, NiVisController::interpolator, TestFlagBit, g_niInvalidTime, a_flags, a_bit, a_time, a_target, a_value, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_niInvalidTime;

inline bool TestFlagBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(offsetof(NiUpdateData, time) == 0x00, "NiUpdateData::time offset");
static_assert(offsetof(NiUpdateData, flags) == 0x04, "NiUpdateData::flags offset");

class NiAVObject
{
public:
    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class NiInterpolator
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual bool UpdateBool(float a_time, NiAVObject* a_target, bool& a_value);  // 2A (0x150)
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual bool AlwaysUpdate();  // 37 (0x1B8)
};

class NiVisController
{
public:
    virtual void  Slot00();                      // 00
    virtual void  Slot01();                      // 01
    virtual void  Slot02();                      // 02
    virtual void  Slot03();                      // 03
    virtual void  Slot04();                      // 04
    virtual void  Slot05();                      // 05
    virtual void  Slot06();                      // 06
    virtual void  Slot07();                      // 07
    virtual void  Slot08();                      // 08
    virtual void  Slot09();                      // 09
    virtual void  Slot0A();                      // 0A
    virtual void  Slot0B();                      // 0B
    virtual void  Slot0C();                      // 0C
    virtual void  Slot0D();                      // 0D
    virtual void  Slot0E();                      // 0E
    virtual void  Slot0F();                      // 0F
    virtual void  Slot10();                      // 10
    virtual void  Slot11();                      // 11
    virtual void  Slot12();                      // 12
    virtual void  Slot13();                      // 13
    virtual void  Slot14();                      // 14
    virtual void  Slot15();                      // 15
    virtual void  Slot16();                      // 16
    virtual void  Slot17();                      // 17
    virtual void  Slot18();                      // 18
    virtual void  Slot19();                      // 19
    virtual void  Slot1A();                      // 1A
    virtual void  Slot1B();                      // 1B
    virtual void  Slot1C();                      // 1C
    virtual void  Slot1D();                      // 1D
    virtual void  Slot1E();                      // 1E
    virtual void  Slot1F();                      // 1F
    virtual void  Slot20();                      // 20
    virtual void  Slot21();                      // 21
    virtual void  Slot22();                      // 22
    virtual void  Slot23();                      // 23
    virtual void  Slot24();                      // 24
    virtual void  Slot25();                      // 25
    virtual void  Slot26();                      // 26
    // Updates the target node's visibility flag from the boolean interpolator.
    virtual void  Update(NiUpdateData* a_data);  // 27 (compared: 0xf8a340)
    virtual void  Slot28();                      // 28
    virtual void  Slot29();                      // 29
    virtual void  Slot2A();                      // 2A
    virtual float ComputeScaledTime(float a_time);  // 2B (0x158)

    bool DontDoUpdate(NiUpdateData* a_data)
    {
        std::uint16_t currentFlags = flags;
        if (TestFlagBit(currentFlags, 5))
        {
            scaledTime = g_niInvalidTime;
            return false;
        }
        if (!TestFlagBit(currentFlags, 3))
        {
            return true;
        }
        const float time = a_data->time;
        if (time == lastTime && !TestFlagBit(currentFlags, 7))
        {
            return true;
        }
        if (TestFlagBit(currentFlags, 6))
        {
            const float newScaledTime = ComputeScaledTime(time);
            if (newScaledTime == scaledTime && !TestFlagBit(flags, 7))
            {
                return true;
            }
            scaledTime = newScaledTime;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~0x0080u);
        return false;
    }

    std::uint8_t    unk08[0x8];    // 08
    std::uint16_t   flags;         // 10
    std::uint8_t    unk12[0x16];   // 12
    float           lastTime;      // 28
    std::uint8_t    unk2C[0x4];    // 2C
    float           scaledTime;    // 30
    std::uint8_t    unk34[0x4];    // 34
    NiAVObject*     target;        // 38
    std::uint8_t    unk40[0x8];    // 40
    NiInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiVisController, flags) == 0x10, "NiVisController::flags offset");
static_assert(offsetof(NiVisController, lastTime) == 0x28, "NiVisController::lastTime offset");
static_assert(offsetof(NiVisController, scaledTime) == 0x30, "NiVisController::scaledTime offset");
static_assert(offsetof(NiVisController, target) == 0x38, "NiVisController::target offset");
static_assert(offsetof(NiVisController, interpolator) == 0x48, "NiVisController::interpolator offset");
