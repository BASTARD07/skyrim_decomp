// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// RagdollFurnitureListener: CRASHLOGGER_PDB(59818@2026.10.24)
// RagdollListenerBase00, RagdollListenerBase08, RagdollListenerArray, RagdollBody, RagdollContactData, RagdollContactEvent, OnContactAdded, IndexOf, IsWithinTolerance, GetBodyListeners, QueryBodyState, g_ragdollZeroVec, g_ragdollAbsMask, g_ragdollLinVelEps, g_ragdollAngVelEps, entries00, count08, linVel230, angVel240, flags13, body08, body10, data30, unk00, unk08, unk18: GUESS(low)
// Note: CrashLogger PDB associates this RVA with dtor, which does not match its contact-listener callback behavior.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RagdollListenerBase00
{
    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(RagdollListenerBase00) == 0x08, "RagdollListenerBase00 size");

struct RagdollListenerBase08
{
    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(RagdollListenerBase08) == 0x08, "RagdollListenerBase08 size");

struct RagdollListenerArray
{
    std::int32_t IndexOf(const RagdollListenerBase08* a_item) const
    {
        for (std::int32_t i = 0; i < static_cast<std::int32_t>(count08); ++i)
        {
            if (entries00[i] == a_item)
            {
                return i;
            }
        }
        return -1;
    }

    RagdollListenerBase08** entries00;  // 00
    std::uint16_t           count08;    // 08
};
static_assert(offsetof(RagdollListenerArray, count08) == 0x08, "RagdollListenerArray::count08 offset");

struct RagdollBody
{
    RagdollListenerArray* GetBodyListeners();               // external: 0x4041b0
    std::uint8_t*         QueryBodyState(void* a_outFlag);  // external: 0xb4b240

    std::uint8_t unk00[0x230];  // 000
    __m128       linVel230;     // 230
    __m128       angVel240;     // 240
};
static_assert(offsetof(RagdollBody, linVel230) == 0x230, "RagdollBody::linVel230 offset");
static_assert(offsetof(RagdollBody, angVel240) == 0x240, "RagdollBody::angVel240 offset");

struct RagdollContactData
{
    std::uint8_t unk00[0x13];  // 00
    std::uint8_t flags13;      // 13
};
static_assert(offsetof(RagdollContactData, flags13) == 0x13, "RagdollContactData::flags13 offset");

struct RagdollContactEvent
{
    std::uint8_t        unk00[0x08];  // 00
    RagdollBody*        body08;       // 08
    RagdollBody*        body10;       // 10
    std::uint8_t        unk18[0x18];  // 18
    RagdollContactData* data30;       // 30
};
static_assert(offsetof(RagdollContactEvent, body08) == 0x08, "RagdollContactEvent::body08 offset");
static_assert(offsetof(RagdollContactEvent, body10) == 0x10, "RagdollContactEvent::body10 offset");
static_assert(offsetof(RagdollContactEvent, data30) == 0x30, "RagdollContactEvent::data30 offset");

extern const __m128 g_ragdollZeroVec;    // external: 0x19ba670
extern const __m128 g_ragdollAbsMask;    // external: 0x17f3db0
extern const __m128 g_ragdollLinVelEps;  // external: 0x1867590
extern const __m128 g_ragdollAngVelEps;  // external: 0x18675a0

// Contact listener that marks slow-moving ragdoll furniture contacts when linear and angular velocities are within tolerance.
class RagdollFurnitureListener :
    public RagdollListenerBase00,
    public RagdollListenerBase08
{
public:
    void OnContactAdded(RagdollContactEvent* a_event);  // compared: 0x403a50
};
