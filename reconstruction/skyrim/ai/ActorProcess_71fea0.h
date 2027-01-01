// Source exposure: mixed (pinned image, community declarations, CrashLogger names and layouts, Fallout 4 symbol names).
// Code origin: declarations from the process units. Function71fea0 is adapted from the project twin 0x720420.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, MiddleHighProcessData, middleHigh, high, voiceRecoveryTime, fadeState, fadeAlpha, fadeTrigger, unk453, perkData, unk2A0, AIPerkData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HighProcessData, healthRegenDelay, staminaRegenDelay, magickaRegenDelay, GetVoiceRecoveryTime, SetActorValueRegenDelay, ClearFurniture, HasPerkEntries: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWaitingforLipFile: SYMBOLS(fo4-pdb)
// ActorProcess::Function6f6500, ActorProcess::Function6fe110, ActorProcess::Function71fea0, ActorProcess::Function724370, ActorProcess::Function724400, ActorProcess::Function726fe0: GUESS(low)
// HighProcessData::unk000: GUESS(low)
// MiddleHighProcessData::unk000: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the initial storage includes an event source
// Actor, Target, TESObjectREFR, LipState, lipState, currentFurniture, unk315, unk00, unk028, unk140, unk3C0, unk20C, unk290, unk2A4, a_value, a_target, a_actorValue, a_delay, a_degrees, a_clear, a_actor, a_furnitureHandle, a_entryPoint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor;
struct AIPerkData;
struct LipState;
struct Target;
struct TESObjectREFR;

struct HighProcessData
{
    std::uint8_t  unk000[0x18];
    float         voiceRecoveryTime;  // 018
    float         healthRegenDelay;    // 01C
    float         staminaRegenDelay;   // 020
    float         magickaRegenDelay;   // 024
    std::uint8_t  unk028[0x108];
    std::uint32_t fadeState;          // 130
    float         fadeAlpha;          // 134
    TESObjectREFR* fadeTrigger;       // 138
    std::uint8_t  unk140[0x278];
    LipState*     lipState;           // 3B8
    std::uint8_t  unk3C0[0x93];
    std::uint8_t  unk453;             // 453
};

struct MiddleHighProcessData
{
    std::uint8_t  unk000[0x208];
    std::uint32_t currentFurniture;  // 208
    std::uint8_t  unk20C[0x7C];
    AIPerkData*   perkData;          // 288
    std::uint8_t  unk290[0x10];
    float         unk2A0;            // 2A0
    std::uint8_t  unk2A4[0x71];
    std::uint8_t  unk315;            // 315
};

class ActorProcess
{
public:
    bool GetWaitingforLipFile() const;  // compared: 0x6f5f90
    void Function6f6500(std::uint8_t a_value);
    void Function6fe110(Target* a_target);
    float GetVoiceRecoveryTime() const;  // compared: 0x700100
    void SetActorValueRegenDelay(std::int32_t a_actorValue, float a_delay);
    void Function71fea0(std::uint8_t a_value);
    void Function724370();
    void Function724400(float a_degrees);  // compared: 0x724400
    void ClearFurniture(bool a_clear);
    void Function726fe0(Actor* a_actor, const std::uint32_t& a_furnitureHandle);
    bool HasPerkEntries(std::uint8_t a_entryPoint) const;  // compared: 0x7283d0

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(HighProcessData, voiceRecoveryTime) == 0x18, "HighProcessData::voiceRecoveryTime offset");
static_assert(offsetof(HighProcessData, healthRegenDelay) == 0x1C, "HighProcessData::healthRegenDelay offset");
static_assert(offsetof(HighProcessData, staminaRegenDelay) == 0x20, "HighProcessData::staminaRegenDelay offset");
static_assert(offsetof(HighProcessData, magickaRegenDelay) == 0x24, "HighProcessData::magickaRegenDelay offset");
static_assert(offsetof(HighProcessData, fadeState) == 0x130, "HighProcessData::fadeState offset");
static_assert(offsetof(HighProcessData, fadeAlpha) == 0x134, "HighProcessData::fadeAlpha offset");
static_assert(offsetof(HighProcessData, fadeTrigger) == 0x138, "HighProcessData::fadeTrigger offset");
static_assert(offsetof(HighProcessData, lipState) == 0x3B8, "HighProcessData::lipState offset");
static_assert(offsetof(HighProcessData, unk453) == 0x453, "HighProcessData::unk453 offset");
static_assert(offsetof(MiddleHighProcessData, currentFurniture) == 0x208, "MiddleHighProcessData::currentFurniture offset");
static_assert(offsetof(MiddleHighProcessData, perkData) == 0x288, "MiddleHighProcessData::perkData offset");
static_assert(offsetof(MiddleHighProcessData, unk2A0) == 0x2A0, "MiddleHighProcessData::unk2A0 offset");
static_assert(offsetof(MiddleHighProcessData, unk315) == 0x315, "MiddleHighProcessData::unk315 offset");
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
