// Source exposure: mixed (community declarations, pinned image, CrashLogger names and sibling symbol files).
// Code origin: declarations and layout from the head tracking, fading, shout and animation units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::GetHeadtrackTarget, HighProcessData, ObjectRefHandle, Actor, TESObjectREFR, TESShout: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FADE_STATE, kNormal, kIn, kOut, kTeleportIn, kTeleportOut, kOutDisable, kOutDelete, fadeState, fadeAlpha, fadeTrigger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HEAD_TRACK_TYPE, kDefault, kAction, kScript, kCombat, kDialogue, kProcedure, kTotal, headTrackTarget, headTracked, lastTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// voiceState, currentShout, currentShoutVariation, voiceTimeElapsed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, middleLow, middleHigh, MiddleLowProcessData, MiddleHighProcessData, faceAnimationData, BSFaceGenAnimationData, unk2F8, AIProcess::GetDoorActivated: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetDoorActivated: SYMBOLS(fo4-pdb); the member read is lastTarget
// GetCurrentHeadTrackType, FadeOut, ForceFadeToNormal, StartShout, GetDoorActivated: SYMBOLS(tesv-2013-map)
// ObjectRefHandle::value, g_nullHandle, unk004, unk018, unk15E, unk00, unk240, GetFaceAnimationData, IsDeferredKill, actor, trigger, teleport, shout, variation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectREFR;
class TESShout;
struct MiddleLowProcessData;
struct BSFaceGenAnimationData;

struct ObjectRefHandle
{
    std::uint32_t value;

    // Clear the handle on destruction.
    ~ObjectRefHandle() { value = 0; }
};
static_assert(sizeof(ObjectRefHandle) == 4, "reference handle size");

extern const ObjectRefHandle g_nullHandle;

struct HighProcessData
{
    enum FADE_STATE : unsigned int { kNormal, kIn, kOut, kTeleportIn, kTeleportOut, kOutDisable, kOutDelete };

    enum HEAD_TRACK_TYPE
    {
        kDefault = 0,
        kAction,
        kScript,
        kCombat,
        kDialogue,
        kProcedure,
        kTotal = 6
    };

    unsigned int    voiceState;               // 000
    unsigned int    unk004;                   // 004
    TESShout*       currentShout;             // 008
    unsigned int    currentShoutVariation;    // 010
    float           voiceTimeElapsed;         // 014
    std::uint8_t    unk018[0x118];
    FADE_STATE      fadeState;                // 130
    float           fadeAlpha;                // 134
    TESObjectREFR*  fadeTrigger;              // 138
    ObjectRefHandle headTrackTarget[kTotal];  // 140
    bool            headTracked[kTotal];      // 158
    std::uint8_t    unk15E[0x1A];
    ObjectRefHandle lastTarget;               // 178
};

struct MiddleHighProcessData
{
    std::uint8_t            unk00[0x238];
    BSFaceGenAnimationData* faceAnimationData;  // 238
    std::uint8_t            unk240[0xB8];
    std::uint32_t           unk2F8;             // 2F8
};

class AIProcess
{
public:
    void FadeOut(Actor* actor, TESObjectREFR* trigger, bool teleport);
    void ForceFadeToNormal(Actor* actor);
    ObjectRefHandle GetHeadtrackTarget() const;
    std::int32_t GetCurrentHeadTrackType() const;  // compared: 0x6ff0e0
    ObjectRefHandle GetDoorActivated() const;
    bool StartShout(TESShout* shout, unsigned int variation);
    BSFaceGenAnimationData* GetFaceAnimationData();
    bool IsDeferredKill() const;

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(HighProcessData, currentShout) == 0x08, "HighProcessData::currentShout offset");
static_assert(offsetof(HighProcessData, currentShoutVariation) == 0x10, "HighProcessData::currentShoutVariation offset");
static_assert(offsetof(HighProcessData, voiceTimeElapsed) == 0x14, "HighProcessData::voiceTimeElapsed offset");
static_assert(offsetof(HighProcessData, fadeState) == 0x130, "HighProcessData::fadeState offset");
static_assert(offsetof(HighProcessData, fadeAlpha) == 0x134, "HighProcessData::fadeAlpha offset");
static_assert(offsetof(HighProcessData, fadeTrigger) == 0x138, "HighProcessData::fadeTrigger offset");
static_assert(offsetof(HighProcessData, headTrackTarget) == 0x140, "HighProcessData::headTrackTarget offset");
static_assert(offsetof(HighProcessData, headTracked) == 0x158, "HighProcessData::headTracked offset");
static_assert(offsetof(HighProcessData, lastTarget) == 0x178, "HighProcessData::lastTarget offset");
static_assert(offsetof(MiddleHighProcessData, faceAnimationData) == 0x238, "MiddleHighProcessData::faceAnimationData offset");
static_assert(offsetof(MiddleHighProcessData, unk2F8) == 0x2F8, "MiddleHighProcessData::unk2F8 offset");
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "AIProcess::middleHigh offset");
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
