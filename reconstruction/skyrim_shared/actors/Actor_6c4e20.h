// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ActorValueOwner::GetActorValueMax, GetActorValueMax: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_6c4e20, ActorBase_6c4e20, ActorValueOwner_6c4e20, ActorValueInfo_6c4e20, ActorValueList_6c4e20, CachedValues_6c4e20, AIProcess_6c4e20, g_actorValueList6c4e20, CalcActorValueMax, GetCachedValue, SetCachedValue, flags, actorValues, cachedValues, currentProcess, unk00, unk08, unkC0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorValueInfo_6c4e20
{
    std::uint8_t unk00[0x60];  // 00
    std::uint32_t flags;       // 60
};
static_assert(offsetof(ActorValueInfo_6c4e20, flags) == 0x60, "flags offset mismatch");

struct ActorValueList_6c4e20
{
    std::uint8_t unk00[0x08];                 // 00
    ActorValueInfo_6c4e20* actorValues[164];  // 08
};
static_assert(offsetof(ActorValueList_6c4e20, actorValues) == 0x08, "actorValues offset mismatch");

extern ActorValueList_6c4e20* g_actorValueList6c4e20;

class CachedValues_6c4e20
{
public:
    bool GetCachedValue(std::int32_t a_actorValue, float& a_out) const;
    void SetCachedValue(std::int32_t a_actorValue, float a_value);
};

class AIProcess_6c4e20
{
public:
    std::uint8_t unk00[0x50];          // 00
    CachedValues_6c4e20* cachedValues; // 50
};
static_assert(offsetof(AIProcess_6c4e20, cachedValues) == 0x50, "cachedValues offset mismatch");

class ActorBase_6c4e20
{
public:
    virtual ~ActorBase_6c4e20();

    std::uint8_t unk08[0xb0];  // 08
};
static_assert(sizeof(ActorBase_6c4e20) == 0xb8, "ActorBase_6c4e20 size mismatch");

class ActorValueOwner_6c4e20
{
public:
    virtual ~ActorValueOwner_6c4e20();
    virtual float GetActorValueMax(std::int32_t a_actorValue) const;
};
static_assert(sizeof(ActorValueOwner_6c4e20) == 0x08, "ActorValueOwner_6c4e20 size mismatch");

class Actor_6c4e20 : public ActorBase_6c4e20, public ActorValueOwner_6c4e20
{
public:
    float GetActorValueMax(std::int32_t a_actorValue) const override;
    float CalcActorValueMax(std::int32_t a_actorValue) const;

    std::uint8_t unkC0[0x38];          // C0
    AIProcess_6c4e20* currentProcess;  // F8
};
static_assert(offsetof(Actor_6c4e20, currentProcess) == 0xf8, "currentProcess offset mismatch");
