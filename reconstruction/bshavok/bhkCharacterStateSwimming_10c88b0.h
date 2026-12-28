// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterStateSwimming: EXE_RTTI
// bhkCharacterStateSwimming::Update: SYMBOLS(tesv-2013-map); that this slot is that method is a guess
// bhkCharacterState_10c88b0: STANDIN EXE_RTTI; partial view of the class bhkCharacterState, its bases folded in and only its table slots declared
// Unk_01, Unk_02, Unk_04, Unk_05, Unk_06, Unk_07: GUESS(low)
// bhkCharacterController_10c88b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of the class bhkCharacterController
// CountedObject_10c88b0: STANDIN GUESS(low); the class NiRefObject, as in bshavok/bhkCharRigidBodyController_1099c20.h
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, supportNorm, surfaceInfo, flags, wantState, waterHeight, gravity, swimFloatHeight, actorHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// StepInfo_10c88b0, startTime, endTime, deltaTime, invDeltaTime: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class hkStepInfo
// SurfaceInfo_10c88b0, surfaceVelocity: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class hkpSurfaceInfo
// CharacterFlags_10c88b0, kSupport, kHasPotentialSupportManifold, kCanJump, kShouldersUnderWater, kSwimAtWaterSurface: CRASHLOGGER_PDB(59818@2026.10.24); the enumeration CHARACTER_FLAGS
// CharacterStateType_10c88b0, kOnGround, kJumping, kInAir: CRASHLOGGER_PDB(59818@2026.10.24); the enumeration hkpCharacterStateType
// GetWorldImpl: SYMBOLS(tesv-2013-map); as in bshavok/bhkCharacterController.h
// MovementInput_10c88b0, forward, up, surfaceNormal, currentVelocity, desiredVelocity, gain, maxVelocityDelta: GUESS(low); what the ground movement routine reads
// bhkWorld_10c88b0: STANDIN EXE_RTTI; partial view of the class bhkWorld
// GetReal, real, GetX, GetY, GetZ, GetLane, AddScaled, HasFlag, SetFlag, ApplyWantedState, ApplyInitialVelocity, GetGravity, CalculateMovement_11033f0, g_up3337700, unk010, unk0D0, unk120, unk1E0, unk220, unk23C, unk24C, unk264, unk00, unk30, refCount, unk00C: GUESS(low)
// a_controller, a_input, a_velocityOut, a_vector, a_scale, a_time, a_index, a_flag: GUESS(low)
// GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckSupportImpl, GetCollisionFilterInfo, GetLinearVelocityImpl, GetPositionImpl, GetTransformImpl, SetLinearVelocityImpl, SetPositionImpl, SetTransformImpl, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0E, a_applyCenterOffset, a_collisionFilterInfo, a_forceWarp, a_pos, a_transform, a_velocity, Vector_10c88b0, quad: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkTransform;

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// Four floats in one register: x, y, z, w.
struct Vector_10c88b0
{
    Vector_10c88b0() {}
    Vector_10c88b0(const Vector_10c88b0& a_vector) : quad(a_vector.quad) {}
    Vector_10c88b0& operator=(const Vector_10c88b0& a_vector)
    {
        quad = a_vector.quad;
        return *this;
    }

    // The first lane needs no move.
    float GetX() const { return GetReal(quad); }
    // The second lane is moved to the first one.
    float GetY() const { return GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }
    // The third lane is moved to the first one.
    float GetZ() const { return GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }

    // One part as a scalar, read from its place in memory.
    float GetLane(int a_index) const
    {
        // The single value is spread over all lanes and the lowest one is taken.
        return _mm_cvtss_f32(_mm_load1_ps(&quad.m128_f32[a_index]));
    }

    float&       operator[](int a_index) { return quad.m128_f32[a_index]; }
    const float& operator[](int a_index) const { return quad.m128_f32[a_index]; }

    // Adds a vector scaled by two factors, one after the other.
    void AddScaled(const Vector_10c88b0& a_vector, float a_scale, float a_time)
    {
        // Both factors apply to all four lanes.
        quad = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(a_scale), a_vector.quad), _mm_set1_ps(a_time)), quad);
    }

    __m128 quad;  // 00
};
static_assert(sizeof(Vector_10c88b0) == 0x10, "vector size");

extern const Vector_10c88b0 g_up3337700;  // data at 0x3337700, the up direction

enum class CharacterStateType_10c88b0 : std::int32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2
};

enum CharacterFlags_10c88b0 : std::uint32_t
{
    kSupport = 1u << 8,
    kHasPotentialSupportManifold = 1u << 9,
    kCanJump = 1u << 10,
    kShouldersUnderWater = 1u << 23,
    kSwimAtWaterSurface = 1u << 31
};

// What the movement routine needs to turn a wanted velocity into a new one.
struct MovementInput_10c88b0
{
    Vector_10c88b0 forward;           // 00
    Vector_10c88b0 up;                // 10
    Vector_10c88b0 surfaceNormal;     // 20
    Vector_10c88b0 currentVelocity;   // 30
    Vector_10c88b0 desiredVelocity;   // 40
    Vector_10c88b0 surfaceVelocity;   // 50
    float          gain;              // 60
    float          maxVelocityDelta;  // 64
};
static_assert(offsetof(MovementInput_10c88b0, maxVelocityDelta) == 0x64, "maxVelocityDelta offset");

// callee at 0x11033f0
void CalculateMovement_11033f0(const MovementInput_10c88b0& a_input, Vector_10c88b0& a_velocityOut);

class bhkWorld_10c88b0
{
public:
    const Vector_10c88b0* GetGravity();  // callee at 0x1049b50
};

struct StepInfo_10c88b0
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

struct SurfaceInfo_10c88b0
{
    std::uint8_t   unk00[0x20];      // 00
    Vector_10c88b0 surfaceVelocity;  // 20
    std::uint8_t   unk30[0x10];      // 30
};
static_assert(sizeof(SurfaceInfo_10c88b0) == 0x40, "surface info size");

// The first base of the character controller: its count of holders.
class CountedObject_10c88b0
{
public:
    virtual ~CountedObject_10c88b0();  // 00
    virtual void Unk_01();             // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk00C;    // 0C
};

class bhkCharacterController_10c88b0 : public CountedObject_10c88b0
{
public:
    virtual void              GetPositionImpl(Vector_10c88b0& a_pos, bool a_applyCenterOffset) const = 0;       // 02
    virtual void              SetPositionImpl(const Vector_10c88b0& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void              GetTransformImpl(hkTransform& a_transform) const = 0;                             // 04
    virtual void              SetTransformImpl(const hkTransform& a_transform) = 0;                             // 05
    virtual void              GetLinearVelocityImpl(Vector_10c88b0& a_velocity) const = 0;                      // 06
    virtual void              SetLinearVelocityImpl(const Vector_10c88b0& a_velocity) = 0;                      // 07
    virtual void              GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;           // 08
    virtual void              Unk_09() = 0;                                                                     // 09
    virtual void              Unk_0A() = 0;                                                                     // 0A
    virtual void              Unk_0B() = 0;                                                                     // 0B
    virtual void              Unk_0C() = 0;                                                                     // 0C
    virtual void              CheckSupportImpl() = 0;                                                           // 0D
    virtual void              Unk_0E() = 0;                                                                     // 0E
    virtual bhkWorld_10c88b0* GetWorldImpl() const = 0;                                                         // 0F

    bool HasFlag(CharacterFlags_10c88b0 a_flag) const { return (flags & a_flag) != 0; }
    void SetFlag(CharacterFlags_10c88b0 a_flag) { flags |= a_flag; }

    void ApplyWantedState();      // callee at 0x1065f00
    void ApplyInitialVelocity();  // callee at 0x1066020

    std::uint8_t               unk010[0x60];     // 010
    Vector_10c88b0             forwardVec;       // 070
    StepInfo_10c88b0           stepInfo;         // 080
    Vector_10c88b0             outVelocity;      // 090
    Vector_10c88b0             initialVelocity;  // 0A0
    Vector_10c88b0             velocityMod;      // 0B0
    Vector_10c88b0             direction;        // 0C0
    std::uint8_t               unk0D0[0x40];     // 0D0
    Vector_10c88b0             supportNorm;      // 110
    std::uint8_t               unk120[0x80];     // 120
    SurfaceInfo_10c88b0        surfaceInfo;      // 1A0
    std::uint8_t               unk1E0[0x38];     // 1E0
    std::uint32_t              flags;            // 218
    CharacterStateType_10c88b0 wantState;        // 21C
    std::uint8_t               unk220[0x18];     // 220
    float                      waterHeight;      // 238
    std::uint8_t               unk23C[0xC];      // 23C
    float                      gravity;          // 248
    std::uint8_t               unk24C[0x10];     // 24C
    float                      swimFloatHeight;  // 25C
    float                      actorHeight;      // 260
    std::uint8_t               unk264[0xCC];     // 264
};
static_assert(offsetof(bhkCharacterController_10c88b0, supportNorm) == 0x110, "supportNorm offset");
static_assert(offsetof(bhkCharacterController_10c88b0, flags) == 0x218, "flags offset");
static_assert(offsetof(bhkCharacterController_10c88b0, gravity) == 0x248, "gravity offset");
static_assert(sizeof(bhkCharacterController_10c88b0) == 0x330, "controller size");

class bhkCharacterState_10c88b0
{
public:
    virtual ~bhkCharacterState_10c88b0();                                      // 00
    virtual void                       Unk_01();                               // 01
    virtual void                       Unk_02();                               // 02
    virtual CharacterStateType_10c88b0 GetType() const = 0;                    // 03
    virtual void                       Unk_04();                               // 04
    virtual void                       Unk_05();                               // 05
    virtual void                       Unk_06();                               // 06
    virtual void                       Unk_07();                               // 07
    virtual void Update(bhkCharacterController_10c88b0* a_controller) = 0;     // 08
};

class bhkCharacterStateSwimming : public bhkCharacterState_10c88b0
{
public:
    CharacterStateType_10c88b0 GetType() const override;                       // 03
    void Update(bhkCharacterController_10c88b0* a_controller) override;        // 08, compared: 0x10c88b0
};
