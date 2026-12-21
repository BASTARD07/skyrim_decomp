// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderPropertyFloatController, BSLightingShaderPropertyFloatController::Update, NiSingleInterpController, NiTimeController, NiInterpolator, BSLightingShaderProperty, NiColor, NiUpdateData: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController::flags, lastTime, scaledTime, target, NiSingleInterpController::interpolator, BSLightingShaderPropertyFloatController::controlledVariable, BSLightingShaderProperty::material, emissiveColor, alpha, g_invalidTime, g_floatOffsets, g_uvOffsetFlagA, g_uvOffsetFlagB, ComputeScaledTime, AlwaysUpdate, Update, DontDoUpdate, GetBit, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float         g_invalidTime;
extern std::uint32_t g_floatOffsets[];
extern std::uint32_t g_uvOffsetFlagA;
extern std::uint32_t g_uvOffsetFlagB;

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

struct NiColor
{
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0x0C, "NiColor size");

class BSLightingShaderProperty
{
public:
    std::uint8_t unk00[0x78];    // 00
    void*        material;       // 78
    std::uint8_t unk80[0x70];    // 80
    NiColor*     emissiveColor;  // F0
    float        alpha;          // F8
};
static_assert(offsetof(BSLightingShaderProperty, material) == 0x78, "material offset");
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "emissiveColor offset");
static_assert(offsetof(BSLightingShaderProperty, alpha) == 0xF8, "alpha offset");

class NiInterpolator
{
public:
    virtual ~NiInterpolator();  // 00
    virtual void Slot01();      // 01
    virtual void Slot02();      // 02
    virtual void Slot03();      // 03
    virtual void Slot04();      // 04
    virtual void Slot05();      // 05
    virtual void Slot06();      // 06
    virtual void Slot07();      // 07
    virtual void Slot08();      // 08
    virtual void Slot09();      // 09
    virtual void Slot0A();      // 0A
    virtual void Slot0B();      // 0B
    virtual void Slot0C();      // 0C
    virtual void Slot0D();      // 0D
    virtual void Slot0E();      // 0E
    virtual void Slot0F();      // 0F
    virtual void Slot10();      // 10
    virtual void Slot11();      // 11
    virtual void Slot12();      // 12
    virtual void Slot13();      // 13
    virtual void Slot14();      // 14
    virtual void Slot15();      // 15
    virtual void Slot16();      // 16
    virtual void Slot17();      // 17
    virtual void Slot18();      // 18
    virtual void Slot19();      // 19
    virtual void Slot1A();      // 1A
    virtual void Slot1B();      // 1B
    virtual void Slot1C();      // 1C
    virtual void Slot1D();      // 1D
    virtual void Slot1E();      // 1E
    virtual void Slot1F();      // 1F
    virtual void Slot20();      // 20
    virtual void Slot21();      // 21
    virtual void Slot22();      // 22
    virtual void Slot23();      // 23
    virtual void Slot24();      // 24
    virtual void Slot25();      // 25
    virtual void Slot26();      // 26
    virtual bool UpdateColor(float a_time, void* a_target, NiColor& a_value);  // 27 (0x138)
    virtual void Slot28();      // 28
    virtual bool UpdateFloat(float a_time, void* a_target, float& a_value);    // 29 (0x148)
    virtual void Slot2A();      // 2A
    virtual void Slot2B();      // 2B
    virtual void Slot2C();      // 2C
    virtual void Slot2D();      // 2D
    virtual void Slot2E();      // 2E
    virtual void Slot2F();      // 2F
    virtual void Slot30();      // 30
    virtual void Slot31();      // 31
    virtual void Slot32();      // 32
    virtual void Slot33();      // 33
    virtual void Slot34();      // 34
    virtual void Slot35();      // 35
    virtual void Slot36();      // 36
    virtual bool AlwaysUpdate() const;  // 37 (0x1B8)
};

class NiTimeController
{
public:
    static inline bool GetBit(std::uint16_t a_flags, unsigned int a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    inline bool DontDoUpdate(const NiUpdateData& a_data)
    {
        std::uint16_t currentFlags = flags;
        if (GetBit(currentFlags, 5))
        {
            scaledTime = g_invalidTime;
            return false;
        }
        if (!GetBit(currentFlags, 3))
        {
            return true;
        }
        if (a_data.time == lastTime && !GetBit(currentFlags, 7))
        {
            return true;
        }
        if (GetBit(currentFlags, 6))
        {
            const float newScaledTime = ComputeScaledTime(a_data.time);
            if (newScaledTime == scaledTime && !GetBit(flags, 7))
            {
                return true;
            }
            currentFlags = flags;
            scaledTime = newScaledTime;
        }
        flags = static_cast<std::uint16_t>(currentFlags & static_cast<std::uint16_t>(~0x80u));
        return false;
    }

    virtual ~NiTimeController();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    virtual void Slot08();        // 08
    virtual void Slot09();        // 09
    virtual void Slot0A();        // 0A
    virtual void Slot0B();        // 0B
    virtual void Slot0C();        // 0C
    virtual void Slot0D();        // 0D
    virtual void Slot0E();        // 0E
    virtual void Slot0F();        // 0F
    virtual void Slot10();        // 10
    virtual void Slot11();        // 11
    virtual void Slot12();        // 12
    virtual void Slot13();        // 13
    virtual void Slot14();        // 14
    virtual void Slot15();        // 15
    virtual void Slot16();        // 16
    virtual void Slot17();        // 17
    virtual void Slot18();        // 18
    virtual void Slot19();        // 19
    virtual void Slot1A();        // 1A
    virtual void Slot1B();        // 1B
    virtual void Slot1C();        // 1C
    virtual void Slot1D();        // 1D
    virtual void Slot1E();        // 1E
    virtual void Slot1F();        // 1F
    virtual void Slot20();        // 20
    virtual void Slot21();        // 21
    virtual void Slot22();        // 22
    virtual void Slot23();        // 23
    virtual void Slot24();        // 24
    virtual void Slot25();        // 25
    virtual void Slot26();        // 26
    virtual void Slot27();        // 27
    virtual void Slot28();        // 28
    virtual void Slot29();        // 29
    virtual void Slot2A();        // 2A
    virtual float ComputeScaledTime(float a_time);  // 2B (0x158)

    std::uint8_t              unk08[0x08];  // 08
    std::uint16_t             flags;        // 10
    std::uint8_t              unk12[0x16];  // 12
    float                     lastTime;     // 28
    float                     unk2C;        // 2C
    float                     scaledTime;   // 30
    std::uint32_t             unk34;        // 34
    BSLightingShaderProperty* target;       // 38
    std::uint64_t             unk40;        // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "flags offset");
static_assert(offsetof(NiTimeController, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiTimeController, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiTimeController, target) == 0x38, "target offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiSingleInterpController : public NiTimeController
{
public:
    NiInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiSingleInterpController, interpolator) == 0x48, "interpolator offset");
static_assert(sizeof(NiSingleInterpController) == 0x50, "NiSingleInterpController size");

class BSLightingShaderPropertyFloatController : public NiSingleInterpController
{
public:
    void Update(const NiUpdateData& a_data);  // compared: 0x157ac20

    std::uint32_t controlledVariable;  // 50
    std::uint32_t unk54;               // 54
};
static_assert(offsetof(BSLightingShaderPropertyFloatController, controlledVariable) == 0x50, "controlledVariable offset");
static_assert(sizeof(BSLightingShaderPropertyFloatController) == 0x58, "BSLightingShaderPropertyFloatController size");
