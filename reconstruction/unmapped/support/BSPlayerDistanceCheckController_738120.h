// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSPlayerDistanceCheckController, BSPlayerDistanceCheckController::Update_1406918F0, NiRTTI, NiObjectNET, NiAVObject, PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, DistanceCallback, IsKindOf, CastToAVObject, g_playerCharacter, g_niAVObjectRTTI, g_minValidDistance: GUESS(low)
// GetRTTI, GetDistance, Length, Slot00, Slot01, base, worldTranslate, playerPos, target, distances, lastDistance, callback, unk00, unk08, unk40, unk54: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float Length() const
    {
        return std::sqrt(y * y + x * x + z * z);
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiRTTI
{
    const char* name;    // 0x00
    const NiRTTI* base;  // 0x08
};
static_assert(offsetof(NiRTTI, base) == 0x08, "base offset");

extern const NiRTTI g_niAVObjectRTTI;
extern const float g_minValidDistance;

class NiObjectNET
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual const NiRTTI* GetRTTI() const;
};

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk08[0x98];  // 0x08
    NiPoint3 worldTranslate;   // 0xA0
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "worldTranslate offset");

inline bool IsKindOf(const NiObjectNET* a_obj, const NiRTTI* a_rtti)
{
    for (const NiRTTI* rtti = a_obj->GetRTTI(); rtti != nullptr; rtti = rtti->base) {
        if (rtti == a_rtti) {
            return true;
        }
    }
    return false;
}

inline NiAVObject* CastToAVObject(NiObjectNET* a_obj)
{
    if (a_obj == nullptr) {
        return nullptr;
    }
    return IsKindOf(a_obj, &g_niAVObjectRTTI) ? static_cast<NiAVObject*>(a_obj) : nullptr;
}

class PlayerCharacter
{
public:
    std::uint8_t unk00[0x54];  // 0x00
    NiPoint3 playerPos;        // 0x54
};
static_assert(offsetof(PlayerCharacter, playerPos) == 0x54, "playerPos offset");

extern PlayerCharacter* g_playerCharacter;

using DistanceCallback = void (*)(NiAVObject* a_object, std::int32_t a_index, bool a_withinRange);

class BSPlayerDistanceCheckController
{
public:
    float GetDistance(std::uint32_t a_index) const
    {
        return distances[a_index > 1u ? 1u : a_index];
    }

    void Update_1406918F0(float a_time);  // compared: 0x738120

    std::uint8_t unk00[0x38];   // 0x00
    NiObjectNET* target;        // 0x38
    std::uint8_t unk40[0x08];   // 0x40
    float distances[2];         // 0x48
    float lastDistance;         // 0x50
    std::uint32_t unk54;        // 0x54
    DistanceCallback callback;  // 0x58
};
static_assert(offsetof(BSPlayerDistanceCheckController, target) == 0x38, "target offset");
static_assert(offsetof(BSPlayerDistanceCheckController, distances) == 0x48, "distances offset");
static_assert(offsetof(BSPlayerDistanceCheckController, lastDistance) == 0x50, "lastDistance offset");
static_assert(offsetof(BSPlayerDistanceCheckController, callback) == 0x58, "callback offset");
