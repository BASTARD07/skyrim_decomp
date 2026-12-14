// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Actor, Actor::UpdateNonRenderSafe, Actor::currentProcess, AIProcess::Update3DModel_Impl, AIProcess::Function6ff360: CRASHLOGGER_PDB(59818@2026.10.24)
// RefSingleton, g_refSingleton, RefSingleton::unk20, RefSingleton::unk98, RefSingleton::GetGlobalTimeMultiplier, MuzzleFlash, MuzzleFlash::Function7f5c70, AIProcess, AIProcess::Function6fe1f0, Actor::unk40, Actor::Function67bf60, AIProcess::unk137: GUESS(low); a singleton and partial class views read from the listing, their members named by the offset the body touches
// Actor::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the body tests bit 21 of the dword at 0x10
#pragma once

#include <cstdint>
#include <cstddef>

class Actor;

// The singleton at the data RVA the body loads; only the two fields it reads are modelled.
struct RefSingleton
{
    std::uint8_t unk00[0x20];
    std::uint32_t unk20;  // 20
    std::uint8_t unk24[0x98 - 0x24];
    Actor* unk98;  // 98
    float GetGlobalTimeMultiplier();
};
extern RefSingleton* g_refSingleton;

struct MuzzleFlash
{
    void Function7f5c70(float a_delta, Actor* a_actor);
};

class AIProcess
{
public:
    void Update3DModel_Impl(Actor* a_actor);
    MuzzleFlash* Function6ff360();
    void Function6fe1f0(Actor* a_actor, float a_value);

    std::uint8_t unk000[0x137];  // 000
    std::uint8_t unk137;  // 137
};

class Actor
{
public:
    void UpdateNonRenderSafe(float a_delta);
    void Function67bf60();

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t formFlags;  // 10
    std::uint8_t unk14[0x40 - 0x14];  // 14
    void* unk40;  // 40
    std::uint8_t unk48[0xf8 - 0x48];  // 48
    AIProcess* currentProcess;  // f8
};
static_assert(offsetof(RefSingleton, unk20) == 0x20, "RefSingleton unk20");
static_assert(offsetof(RefSingleton, unk98) == 0x98, "RefSingleton unk98");
static_assert(offsetof(AIProcess, unk137) == 0x137, "AIProcess unk137");
static_assert(offsetof(Actor, formFlags) == 0x10, "Actor formFlags");
static_assert(offsetof(Actor, unk40) == 0x40, "Actor unk40");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess");
