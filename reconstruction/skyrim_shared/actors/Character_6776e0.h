// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Character::ForceUpdateCCPitchAndRollUsingNavmesh, bhkCharacterController::HasFlag and ClampAngle, after the cited sibling body; RotateByInverse and LaneOf, after the merged bshavok/FreeFunction_104f570.h, whose header cannot stand beside Pathing.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_7_f2_mhkmasktocmpfdat142d3f0a0.cpp:84
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_1_f4.cpp:157 resembles bhkCharacterController::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, AIProcess, AIProcess::GetCharController: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views
// bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// bhkCharacterController::GetTransformImpl, bhkCharacterController::supportNorm, bhkCharacterController::flags, bhkCharacterController::calculatePitchTimer, bhkCharacterController::pitchAngle, bhkCharacterController::rollAngle, Character, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoSim, kCanPitch, kCanRoll: GUESS(low); the community header has the flags as masks in CHARACTER_FLAGS
// bhkCharacterController::HasFlag, bhkCharacterController::ApplyRotation, ClampAngle, maxTilt, wasSet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkVector4, hkTransform, Pathing, BSPathingLocation, NiPoint3: from bshavok/hkpCdBody_b3fce0.h and skyrim_shared/pathfinding/Pathing.h, labelled there
// RotateByInverse, LaneOf, kLane, lane, Functionaa46d0, g_pathing31df208, g_maxTilt20d1984, g_pitchTime20d1988, g_upAxis3337700, kRadiansPerDegree, Slot01, Slot02, Slot03, unk*: GUESS(low)
// a_transform, a_bit, a_rotation, a_out, a_axis, a_angle, a_value, a_low, a_high, a_vector, low, high, first, second, third, x, y, z, controller, normal, location, slope, transform, direction, rotation: GUESS(low)
// Character::ForceUpdateCCPitchAndRollUsingNavmesh: CRASHLOGGER_PDB(59818@2026.10.24); the sibling has the function in Actor
// TESObjectREFR, OBJ_REFR::angle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSAnimationGraphEvent, BSTransformDeltaEvent, TESBoundObject, bhkCharacterMoveFinishEvent, data, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState, ActorValueOwner, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, TESForm: from the included headers, labelled there
// _mm_store_ss, _mm_unpacklo_ps, _mm_unpackhi_ps, _mm_shuffle_ps, _mm_movelh_ps, _mm_movehl_ps, _mm_mul_ps, _mm_add_ps: OBSERVED; compiler intrinsics
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpCdBody_b3fce0.h"
#include "bscore/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/pathfinding/Pathing.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class BSTransformDeltaEvent;
class TESBoundObject;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;

// The physical body of a character. Partial view.
class bhkCharacterController
{
public:
    // The numbers of the flags; the community header has them as masks.
    static constexpr std::uint32_t kNoSim = 17;
    static constexpr std::uint32_t kCanPitch = 25;
    static constexpr std::uint32_t kCanRoll = 26;

    virtual ~bhkCharacterController();                             // 00
    virtual void Slot01();                                         // 01
    virtual void Slot02();                                         // 02
    virtual void Slot03();                                         // 03
    virtual void GetTransformImpl(hkTransform& a_transform) const = 0;  // 04

    // Tests one flag by its number.
    bool HasFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    void ApplyRotation(const hkVector4& a_rotation);  // callee at 0x1066290

    std::uint8_t  unk010[0x100];        // 010; the class is aligned to 16 bytes, so its members start here
    hkVector4     supportNorm;          // 110
    std::uint8_t  unk120[0xF8];         // 120
    std::uint32_t flags;                // 218
    std::uint8_t  unk21C[0x10];         // 21C
    float         calculatePitchTimer;  // 22C
    std::uint8_t  unk230[0x1C];         // 230
    float         pitchAngle;           // 24C
    float         rollAngle;            // 250
};
static_assert(offsetof(bhkCharacterController, supportNorm) == 0x110, "bhkCharacterController::supportNorm offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, calculatePitchTimer) == 0x22C, "bhkCharacterController::calculatePitchTimer offset");
static_assert(offsetof(bhkCharacterController, rollAngle) == 0x250, "bhkCharacterController::rollAngle offset");

// What an actor does at the moment.
class AIProcess
{
public:
    bhkCharacterController* GetCharController();  // callee at 0x722110
};

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. Partial view: its own slots are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR      data;        // 40
    std::uint64_t unk60[8];    // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Somebody who acts in the world. Partial view.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    std::uint64_t unkE8[2];        // E8
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A person or a creature.
class Character : public Actor
{
public:
    // Tilts the body to the slope of the navmesh under it at once.
    void ForceUpdateCCPitchAndRollUsingNavmesh();  // compared: 0x6776e0
};

// Builds the rotation by an angle around an axis.
void Functionaa46d0(hkVector4& a_out, const hkVector4& a_axis, float a_angle);  // callee at 0xaa46d0

extern Pathing*        g_pathing31df208;      // rva: 0x31df208
extern float           g_maxTilt20d1984;      // rva: 0x20d1984, in degrees
extern float           g_pitchTime20d1988;    // rva: 0x20d1988
extern const hkVector4 g_upAxis3337700;       // rva: 0x3337700
constexpr float        kRadiansPerDegree = 0.017453292f;

// Limits an angle to a range.
inline float ClampAngle(float a_value, float a_low, float a_high)
{
    if (a_value > a_high) {
        return a_high;
    }
    return a_value < a_low ? a_low : a_value;
}

// Turns a vector by the inverse of a rotation, which is its transpose.
inline __m128 RotateByInverse(const hkTransform& a_transform, const __m128& a_vector)
{
    const __m128 low = _mm_unpacklo_ps(a_transform.rotation[0].quad, a_transform.rotation[1].quad);   // the x and y of the first two columns
    const __m128 high = _mm_unpackhi_ps(a_transform.rotation[0].quad, a_transform.rotation[1].quad);  // the z of the first two columns
    const __m128 third = _mm_shuffle_ps(high, a_transform.rotation[2].quad, 0xE4);                    // the third row
    const __m128 first = _mm_movelh_ps(low, a_transform.rotation[2].quad);                            // the first row
    const __m128 second = _mm_shuffle_ps(_mm_movehl_ps(first, low), a_transform.rotation[2].quad, 0xD4);  // the second row
    const __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0x00), first);   // the first row, weighted by x
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0x55), second);  // the second row, weighted by y
    const __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0xAA), third);   // the third row, weighted by z
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the weighted rows
}

// One lane of a vector as a plain number.
template <int kLane>
inline float LaneOf(const __m128& a_vector)
{
    float lane;
    _mm_store_ss(&lane, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(kLane, kLane, kLane, kLane)));  // the lane, moved to the lowest place
    return lane;
}
