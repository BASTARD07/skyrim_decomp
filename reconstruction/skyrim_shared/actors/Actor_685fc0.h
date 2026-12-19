// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_685fc0, ActorValueOwner_685fc0, PlayerCharacter_685fc0: GUESS(low) STANDIN
// IsOverEncumbered, IsOnMount: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, HandleEntryPoint, IsGodMode, g_playerActor, g_playerSingleton, unk00, avOwner, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner_685fc0
{
public:
    virtual void  vslot00();
    virtual float GetActorValue(std::uint32_t a_av);  // 01 (0x08)
};

class Actor_685fc0
{
public:
    bool IsOverEncumbered();
    bool IsOnMount();

    std::uint8_t           unk00[0xB8];  // 00
    ActorValueOwner_685fc0 avOwner;      // B8
};
static_assert(offsetof(Actor_685fc0, avOwner) == 0xB8, "avOwner offset");

extern Actor_685fc0* g_playerActor;
extern Actor_685fc0* g_playerSingleton;

bool IsGodMode();
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor_685fc0* a_perkOwner, float* a_out);
