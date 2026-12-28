// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; merged units of this project).
// Code origin: reconstructed from the pinned image listing with adapted helper bodies as listed under Adapted bodies.
// Adapted bodies: GetReal, ToNiPoint3 and GetGamePosition, from reconstruction/bshavok/bhkCharRigidBodyController_1099c20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterStateInAir_10c7cc0: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); bhkCharacterStateInAir, the function is in slot 8 of its vftable
// bhkCharacterController_10c7cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of bhkCharacterController with the members of the recorded layout
// hkpSurfaceInfo_10c7cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpSurfaceInfo
// bhkWorld_10c7cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkWorld, only the called function is declared
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, surfaceInfo, flags, wantState, velocityTime, rotMod, rotModTime, calculatePitchTimer, acrobatics, center, waterHeight, jumpHeight, fallStartHeight, fallTime, gravity, collisionFilterGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCharacterStateType, kOnGround, kJumping, kInAir, kClimbing, kFlying, kSwimming, kTotal, CHARACTER_FLAGS, kHitDamage, kChaseBip, kFollowRagdoll: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime, surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic, UpdateFalling: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
// GetReal, ToNiPoint3, GetGamePosition, g_havokToGame17f423c: GUESS(low); as in bshavok/bhkCharRigidBodyController_1099c20.h
// CountedObject_10c7cc0: STANDIN GUESS(low); the first base of the controller
// hkpMovementUtilInput, forward, velocity, desiredVelocity, gain, maxVelocityDelta, CalculateMovement: GUESS(low); named here from how the values are used
// g_upAxis3337700, g_zeroVector19ba4b0, g_airControlScale20d197c, g_airControlBase33376cc: GUESS(low); named here from how the values are used
// g_downwardGravityScale20d2558: GUESS(low); named here from how the value is used
// Dot3, HasSupport, GetFallDistance, ApplyWantedState, GetGravity, kSupportBit: GUESS(low); named here from what they do
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, refCount: GUESS(low)
// unk00C, unk010, unk120, unk1E0, unk24C, unk250, unk31C, unk31D, unk31E, unk31F, unk320, unk04, unk08, unk38: GUESS(low)
// a_controller, a_input, a_velocityOut, a_position, a_vector, a_scale, a_left, a_right: GUESS(low)
// GetHavokWorld, GetPositionImpl, a_applyCenterOffset, supportedState, surfaceNormal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkVector4_b06940.h"

enum class hkpCharacterStateType : std::int32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2,
    kClimbing = 3,
    kFlying = 4,
    kSwimming = 5,
    kTotal = 11,  // no change of state is wanted
};

constexpr std::uint32_t kSupportBit = 8;  // the number of the flag bit for a supported character

enum CHARACTER_FLAGS : std::uint32_t
{
    kHitDamage = 1u << 7,
    kChaseBip = 1u << 11,
    kFollowRagdoll = 1u << 12,
};

struct NiPoint3
{
    NiPoint3() {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const float g_havokToGame17f423c;  // data at 0x17f423c, game units in one unit of the physics world

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

// The sum of the products of the first three lanes, in every lane.
inline __m128 Dot3(const __m128& a_left, const __m128& a_right)
{
    // the products of the lanes, summed below
    const __m128 product = _mm_mul_ps(a_left, a_right);
    // adds the y lane to the x lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    // adds the z lane to that sum
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy);
    // every lane holds the sum
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));
}

extern const __m128 g_zeroVector19ba4b0;  // data at 0x19ba4b0, four zeros
extern hkVector4    g_upAxis3337700;      // data at 0x3337700, the up direction of the physics world
extern float        g_airControlScale20d197c;  // data at 0x20d197c
extern float        g_airControlBase33376cc;   // data at 0x33376cc
extern float        g_downwardGravityScale20d2558;  // data at 0x20d2558, gravity multiplier applied while descending

struct hkStepInfo
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// What the surface under a character does.
struct hkpSurfaceInfo_10c7cc0
{
    std::uint32_t supportedState;         // 00
    std::uint32_t unk04;                  // 04
    std::uint64_t unk08;                  // 08
    hkVector4     surfaceNormal;          // 10
    hkVector4     surfaceVelocity;        // 20
    float         surfaceDistanceExcess;  // 30
    bool          surfaceIsDynamic;       // 34
    std::uint64_t unk38;                  // 38
};
static_assert(sizeof(hkpSurfaceInfo_10c7cc0) == 0x40, "hkpSurfaceInfo size");

// The input of the character movement calculation.
struct hkpMovementUtilInput
{
    hkVector4 forward;           // 00
    hkVector4 up;                // 10
    hkVector4 surfaceNormal;     // 20
    hkVector4 velocity;          // 30
    hkVector4 desiredVelocity;   // 40, in the frame of the surface: forward, then sideways
    hkVector4 surfaceVelocity;   // 50
    float     gain;              // 60
    float     maxVelocityDelta;  // 64
};
static_assert(sizeof(hkpMovementUtilInput) == 0x70, "hkpMovementUtilInput size");

// Moves the velocity towards the desired one, within the gain and the largest change.
void CalculateMovement(const hkpMovementUtilInput& a_input, hkVector4& a_velocityOut);  // callee at 0x11033f0

class bhkWorld_10c7cc0
{
public:
    const hkVector4* GetGravity();  // callee at 0x1049b50
};

// The first base of the character controller: its count of holders.
class CountedObject_10c7cc0
{
public:
    virtual ~CountedObject_10c7cc0();  // 00
    virtual void Unk_01();             // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk00C;    // 0C
};

// Partial view of the character controller.
class bhkCharacterController_10c7cc0 : public CountedObject_10c7cc0
{
public:
    virtual void GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const;  // 02
    virtual void Unk_03();                                                             // 03
    virtual void Unk_04();                                                             // 04
    virtual void Unk_05();                                                             // 05
    virtual void Unk_06();                                                             // 06
    virtual void Unk_07();                                                             // 07
    virtual void Unk_08();                                                             // 08
    virtual void Unk_09();                                                             // 09
    virtual void Unk_0A();                                                             // 0A
    virtual void Unk_0B();                                                             // 0B
    virtual void Unk_0C();                                                             // 0C
    virtual void Unk_0D();                                                             // 0D
    virtual void Unk_0E();                                                             // 0E
    virtual bhkWorld_10c7cc0* GetHavokWorld();                                         // 0F

    float GetFallDistance() const;  // callee at 0x1064a70
    void  ApplyWantedState();       // callee at 0x1065f00
    void  UpdateFalling();          // callee at 0x1065f30

    bool HasSupport() const { return ((flags >> kSupportBit) & 1) != 0; }

    // The position in game units, with the offset of the center applied.
    NiPoint3 GetGamePosition() const
    {
        hkVector4 position;
        GetPositionImpl(position, true);
        return ToNiPoint3(position, g_havokToGame17f423c);
    }

    std::uint64_t          unk010[12];        // 010
    hkVector4              forwardVec;        // 070
    hkStepInfo             stepInfo;          // 080
    hkVector4              outVelocity;       // 090
    hkVector4              initialVelocity;   // 0A0
    hkVector4              velocityMod;       // 0B0
    hkVector4              direction;         // 0C0
    hkVector4              rotCenter;         // 0D0
    hkVector4              pushDelta;         // 0E0
    hkVector4              fakeSupportStart;  // 0F0
    hkVector4              up;                // 100
    hkVector4              supportNorm;       // 110
    std::uint64_t          unk120[16];        // 120
    hkpSurfaceInfo_10c7cc0 surfaceInfo;       // 1A0
    std::uint64_t          unk1E0[7];         // 1E0
    std::uint32_t          flags;             // 218
    hkpCharacterStateType  wantState;         // 21C
    float                  velocityTime;      // 220
    float                  rotMod;            // 224
    float                  rotModTime;        // 228
    float                  calculatePitchTimer;  // 22C
    float                  acrobatics;        // 230
    float                  center;            // 234
    float                  waterHeight;       // 238
    float                  jumpHeight;        // 23C
    float                  fallStartHeight;   // 240
    float                  fallTime;          // 244
    float                  gravity;           // 248
    std::uint32_t          unk24C;            // 24C
    std::uint64_t          unk250[25];        // 250
    std::uint32_t          collisionFilterGroup;  // 318
    bool                   unk31C;            // 31C
    bool                   unk31D;            // 31D
    bool                   unk31E;            // 31E
    bool                   unk31F;            // 31F
    std::uint64_t          unk320[2];         // 320
};
static_assert(offsetof(bhkCharacterController_10c7cc0, outVelocity) == 0x90, "outVelocity offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, surfaceInfo) == 0x1A0, "surfaceInfo offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, flags) == 0x218, "flags offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, gravity) == 0x248, "gravity offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, unk31E) == 0x31E, "unk31E offset");
static_assert(sizeof(bhkCharacterController_10c7cc0) == 0x330, "bhkCharacterController size");

// The state of a character that is falling.
class bhkCharacterStateInAir_10c7cc0
{
public:
    virtual ~bhkCharacterStateInAir_10c7cc0();                              // 00
    virtual void Unk_01();                                                  // 01
    virtual void Unk_02();                                                  // 02
    virtual void Unk_03();                                                  // 03
    virtual void Unk_04();                                                  // 04
    virtual void Unk_05();                                                  // 05
    virtual void Unk_06();                                                  // 06
    virtual void Unk_07();                                                  // 07
    virtual void Unk_08(bhkCharacterController_10c7cc0* a_controller);      // 08, compared: 0x10c7cc0

    std::uint64_t unk08;             // 08
    float         maxVelocityDelta;  // 10
};
static_assert(offsetof(bhkCharacterStateInAir_10c7cc0, maxVelocityDelta) == 0x10, "maxVelocityDelta offset");
static_assert(sizeof(bhkCharacterStateInAir_10c7cc0) == 0x18, "bhkCharacterStateInAir size");
