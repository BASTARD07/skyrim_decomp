// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::SetupGraphTweener, from the Fallout 4 body cited below; WrapAngle, from the merged unit unmapped/support/FreeFunction_11fcce0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_4_f4.cpp:1147
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2.cpp:67 resembles WrapAngle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::SetupGraphTweener, arTargetLocation, arTargetOrient, MovementUtils, MovementUtils::ComputeRotationFromEulerAngles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAnimationGraphManagerHolder::SetGraphVariable: CRASHLOGGER_PDB(59818@2026.10.24); the overloads for a point and a turn are named after the sibling body
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, BSTEventSink, BSAnimationGraphEvent, Actor, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, IAnimationGraphManagerHolder, NiPoint3, NiMatrix3, NiMatrix3::entry, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FixedStrings, FixedStrings::tweenEntryDirection, FixedStrings::tweenPosition, FixedStrings::tweenRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// FixedStrings::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim/ai/AIProcess_7237c0.h
// NiQuaternion::FromRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); also the name in the merged unit unmapped/support/NiTransformController_f69a40.h
// a_rot: GUESS(low)
// a_variableName, a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// a_z, a_x, a_y, a_out, WrapAngle, a_angle, kTwoPi, unk1B, unk1C, unk000: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESBoundObject;

// A full turn in radians.
constexpr float kTwoPi = 6.2831855f;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiQuaternion
{
    void FromRotation(const NiMatrix3& a_rot);  // callee at 0xef9250

    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class BSFixedString
{
public:
    const char* _data;  // 00
};

// The shared table of names; the three the tween uses are declared.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // compared callee: 0x1544f0

    std::uint8_t  unk000[0x460];        // 000
    BSFixedString tweenEntryDirection;  // 460
    BSFixedString tweenPosition;        // 468
    BSFixedString tweenRotation;        // 470
};
static_assert(offsetof(FixedStrings, tweenRotation) == 0x470, "FixedStrings::tweenRotation offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariable(const BSFixedString& a_variableName, float a_in);                // callee at 0x5535a0
    bool SetGraphVariable(const BSFixedString& a_variableName, const NiPoint3& a_in);      // compared callee: 0x5535c0
    bool SetGraphVariable(const BSFixedString& a_variableName, const NiQuaternion& a_in);  // compared callee: 0x5535d0
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x08, "IAnimationGraphManagerHolder size");

namespace MovementUtils
{
    void ComputeRotationFromEulerAngles(float a_z, float a_x, float a_y, NiMatrix3& a_out);  // callee at 0x120e350
}

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Partial view: the members after the object data are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    OBJ_REFR data;  // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Partial view: the later bases and the members are left out.
class Actor : public TESObjectREFR
{
public:
    void SetupGraphTweener(const NiPoint3& arTargetLocation, const NiPoint3& arTargetOrient);  // compared: 0x6b6920
};

// Brings an angle into one full turn.
inline float WrapAngle(float a_angle)
{
    if (a_angle > kTwoPi) {
        a_angle = fmodf(a_angle, kTwoPi);
    } else if (a_angle < 0.0f) {
        a_angle = fmodf(a_angle, kTwoPi) + kTwoPi;
    }
    return a_angle;
}
