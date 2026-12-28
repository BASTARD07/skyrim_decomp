// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharRigidBodyController: EXE_RTTI STANDIN; only what this function needs is declared
// bhkCharRigidBodyController::RotateImpl: GUESS(low); the name the function inventory carries, there under bhkCharacterController
// bhkCharacterController_109bb50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of the class bhkCharacterController
// GetWorldImpl: SYMBOLS(tesv-2013-map); as in bshavok/bhkCharacterController.h
// flags, charRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// kNoSimBit: CRASHLOGGER_PDB(59818@2026.10.24); the number of the bit kNoSim of the enumeration CHARACTER_FLAGS
// CharacterRigidBodyListener_109bb50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the second base hkpCharacterRigidBodyListener
// bhkCharacterRigidBody_109bb50, hkpCharacterRigidBody_109bb50, hkpRigidBody_109bb50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of the classes without the suffix
// hkUFloat8_109bb50, value, maxAngularVelocity: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class hkUFloat8 and the member of hkMotionState
// bhkWorld_109bb50, ahkpWorld_109bb50: STANDIN EXE_RTTI; partial views of the classes bhkWorld and ahkpWorld
// WorldWriteLockGuard_109bb50, LockForWrite, UnlockForWrite, world, isWrite, GetRigidBody, SetAngularVelocity, a_velocity, a_world: GUESS(low)
// Dot3_109bb50, Dot4_109bb50, InverseLength_109bb50, SafeAcos_109bb50, hkUFloat8_109bb50::GetReal, Set, SetInverse, SetProduct, Normalize, GetAngle, GetAxis, IsSimulationOff, GetMaxAngularVelocity, columns: GUESS(low)
// g_zeroVector_109bb50, g_conjugateSigns_109bb50, g_allSigns_109bb50, g_rotateFrameTime_109bb50, g_ufloat8Values_109bb50: GUESS(low)
// a_left, a_right, a_vector, a_value, a_rotation, a_first, a_second, a_axis, Dot, pairs, xy, sum, half, three, zero, lengthSquared, isZero, guess, better, result, product, real, first, second, firstYzx, firstZxy, firstW, secondYzx, secondZxy, secondW, forward, reverse, w, inverseLength, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, unk000, unk008, unk00, unk08, unk21C: GUESS(low)
// Bases left out: bhkWorld_109bb50 (bhkSerializable); ahkpWorld_109bb50 (hkpWorld); hkpRigidBody_109bb50 (hkpEntity)
// GetTransformImpl, SetTransformImpl, a_transform, GetWorld2, referencedObject, userData, hkQuaternion_109bb50, hkRotation_109bb50, hkTransform_109bb50, hkVector4_109bb50, quad, rotation, translation, vec: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_zeroVector_109bb50;          // data at 0x19ba670, four zeros
extern const __m128 g_conjugateSigns_109bb50;      // data at 0x18ea790, the sign bit in the first three lanes
extern const __m128 g_allSigns_109bb50;            // data at 0x1864da0, the sign bit in every lane
extern const float  g_ufloat8Values_109bb50[256];  // data at 0x19ba8c0, the number each packed value stands for
extern float        g_rotateFrameTime_109bb50;     // data at 0x20d1748, the time one turn is spread over; 0.016 at the start

// The scalar product of the first three lanes, in every lane.
inline __m128 Dot3_109bb50(const __m128& a_left, const __m128& a_right)
{
    const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // y plus x
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // z plus that sum
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// The scalar product of all four lanes, in every lane.
inline __m128 Dot4_109bb50(const __m128& a_left, const __m128& a_right)
{
    __m128 pairs = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    pairs = _mm_add_ps(pairs, _mm_shuffle_ps(pairs, pairs, 0x4E));  // x plus z and y plus w
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // all four lanes
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// One over the length of a vector, or zero for a length of zero, in every lane.
template <__m128 (*Dot)(const __m128&, const __m128&)>
inline __m128 InverseLength_109bb50(const __m128& a_vector)
{
    const __m128 half = _mm_set_ss(0.5f);  // only the first lane is used
    const __m128 three = _mm_set_ss(3.0f);  // only the first lane is used
    const __m128 zero = _mm_set_ss(0.0f);  // only the first lane is used
    const __m128 lengthSquared = Dot(a_vector, a_vector);
    const __m128 isZero = _mm_cmpeq_ss(lengthSquared, zero);  // marks a length of zero
    const __m128 guess = _mm_rsqrt_ss(lengthSquared);  // a first estimate of one over the root
    const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lengthSquared, guess), guess)));  // one step that improves the estimate
    const __m128 result = _mm_andnot_ps(isZero, better);  // zero for a length of zero
    return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
}

// The arc cosine; a value outside the open range from -1 to 1 gives the angle of the nearer end.
inline float SafeAcos_109bb50(float a_value)
{
    if (std::fabsf(a_value) >= 1.0f) {
        return (a_value > 0.0f) ? 0.0f : 3.14159274f;
    }
    return std::acosf(a_value);
}

struct hkVector4_109bb50
{
    hkVector4_109bb50() {}

    __m128 quad;  // 00
};

struct hkRotation_109bb50
{
    hkVector4_109bb50 columns[3];  // 00
};

struct hkTransform_109bb50
{
    hkRotation_109bb50 rotation;     // 00
    hkVector4_109bb50  translation;  // 30
};
static_assert(sizeof(hkTransform_109bb50) == 0x40, "transform size");

struct hkQuaternion_109bb50
{
    hkQuaternion_109bb50() {}
    explicit hkQuaternion_109bb50(const hkRotation_109bb50& a_rotation) { Set(a_rotation); }

    void Set(const hkRotation_109bb50& a_rotation);  // callee at 0xaa4730

    // The opposite turn.
    void SetInverse(const hkQuaternion_109bb50& a_rotation)
    {
        vec.quad = _mm_xor_ps(a_rotation.vec.quad, g_conjugateSigns_109bb50);  // negates x, y and z
    }

    // Both turns, the second one first.
    void SetProduct(const hkQuaternion_109bb50& a_first, const hkQuaternion_109bb50& a_second)
    {
        const __m128 second = a_second.vec.quad;
        const __m128 first = a_first.vec.quad;
        // The cross product of the first three lanes, from the lanes in the orders yzx and zxy.
        const __m128 secondZxy = _mm_shuffle_ps(second, second, 0xD2);  // the order zxy
        const __m128 firstYzx = _mm_shuffle_ps(first, first, 0xC9);  // the order yzx
        const __m128 forward = _mm_mul_ps(firstYzx, secondZxy);  // multiplies all lanes at once
        const __m128 secondYzx = _mm_shuffle_ps(second, second, 0xC9);  // the order yzx
        const __m128 firstZxy = _mm_shuffle_ps(first, first, 0xD2);  // the order zxy
        const __m128 reverse = _mm_mul_ps(firstZxy, secondYzx);  // multiplies all lanes at once
        __m128 result = _mm_sub_ps(forward, reverse);  // subtracts all lanes at once
        // Each vector part is scaled by the real part of the other turn.
        const __m128 firstW = _mm_shuffle_ps(first, first, 0xFF);  // the fourth lane
        result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(firstW, firstW, 0), second));  // adds all lanes at once
        const __m128 secondW = _mm_shuffle_ps(second, second, 0xFF);  // the fourth lane
        result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(secondW, secondW, 0), first));  // adds all lanes at once
        // The real part is the product of the real parts without the scalar product of the vector parts.
        const __m128 product = _mm_mul_ps(first, second);  // multiplies all lanes at once
        const __m128 real = _mm_sub_ps(product, Dot3_109bb50(first, second));  // only the fourth lane is used
        vec.quad = _mm_shuffle_ps(result, _mm_unpackhi_ps(result, real), 0xC4);  // x, y and z with the real part
    }

    // Scales the four parts to length one.
    void Normalize()
    {
        vec.quad = _mm_mul_ps(vec.quad, InverseLength_109bb50<Dot4_109bb50>(vec.quad));  // scales all lanes at once
    }

    // The size of the turn, taken the short way round.
    float GetAngle() const
    {
        const float w = _mm_cvtss_f32(_mm_shuffle_ps(vec.quad, vec.quad, 0xFF));  // the fourth lane as a scalar
        return 2.0f * SafeAcos_109bb50(std::fabsf(w));
    }

    // The axis that goes with GetAngle.
    void GetAxis(hkVector4_109bb50& a_axis) const
    {
        const __m128 inverseLength = InverseLength_109bb50<Dot3_109bb50>(vec.quad);
        a_axis.quad = _mm_mul_ps(vec.quad, inverseLength);  // scales all lanes at once
        // The bit of the fourth lane is set when the real part is negative.
        if ((_mm_movemask_ps(_mm_cmplt_ps(vec.quad, _mm_setzero_ps())) & 8) != 0) {
            a_axis.quad = _mm_xor_ps(a_axis.quad, g_allSigns_109bb50);  // negates every lane
        }
    }

    hkVector4_109bb50 vec;  // 00
};

// A number packed into one byte.
struct hkUFloat8_109bb50
{
    float GetReal() const { return g_ufloat8Values_109bb50[value]; }

    std::uint8_t value;  // 00
};

class hkpRigidBody_109bb50
{
public:
    std::uint8_t      unk000[0x21B];       // 000
    hkUFloat8_109bb50 maxAngularVelocity;  // 21B, in the motion state
};
static_assert(offsetof(hkpRigidBody_109bb50, maxAngularVelocity) == 0x21B, "maxAngularVelocity offset");

class hkpCharacterRigidBody_109bb50
{
public:
    hkpRigidBody_109bb50* GetRigidBody() const;                                   // callee at 0xb98910
    void                  SetAngularVelocity(const hkVector4_109bb50& a_velocity);  // callee at 0xb997c0
};

class ahkpWorld_109bb50;
class bhkWorld_109bb50
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual ahkpWorld_109bb50* GetWorld2() const;                  // 28

    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class ahkpWorld_109bb50
{
public:
    std::uint8_t      unk000[0x430];  // 000
    bhkWorld_109bb50* userData;       // 430
};
static_assert(offsetof(ahkpWorld_109bb50, userData) == 0x430, "userData offset");

// Holds the write lock of a world for the length of a scope.
class WorldWriteLockGuard_109bb50
{
public:
    // Locks the world, if there is one.
    explicit WorldWriteLockGuard_109bb50(const bhkWorld_109bb50& a_world) : isWrite(1)
    {
        world = a_world.GetWorld2();
        if (world && world->userData) {
            world->userData->LockForWrite();
        }
    }
    // Unlocks the world.
    ~WorldWriteLockGuard_109bb50()
    {
        if (world && world->userData) {
            world->userData->UnlockForWrite();
        }
    }

    ahkpWorld_109bb50* world;    // 00
    std::uint32_t      isWrite;  // 08
};

class bhkCharacterController_109bb50
{
public:
    static constexpr std::uint32_t kNoSimBit = 17;

    virtual ~bhkCharacterController_109bb50();                                   // 00
    virtual void              Unk_01();  // 01
    virtual void              Unk_02();  // 02
    virtual void              Unk_03();  // 03
    virtual void              GetTransformImpl(hkTransform_109bb50& a_transform) const;  // 04
    virtual void              SetTransformImpl(const hkTransform_109bb50& a_transform);  // 05
    virtual void              Unk_06();  // 06
    virtual void              Unk_07();  // 07
    virtual void              Unk_08();  // 08
    virtual void              Unk_09();  // 09
    virtual void              Unk_0A();  // 0A
    virtual void              Unk_0B();  // 0B
    virtual void              Unk_0C();  // 0C
    virtual void              Unk_0D();  // 0D
    virtual void              Unk_0E();  // 0E
    virtual bhkWorld_109bb50* GetWorldImpl() const;                              // 0F
    virtual void              Unk_10();  // 10
    virtual void              Unk_11();  // 11
    virtual void              Unk_12();  // 12
    virtual void              RotateImpl(const hkTransform_109bb50& a_transform);  // 13

    // Whether the character is left out of the simulation.
    bool IsSimulationOff() const { return ((flags >> kNoSimBit) & 1) != 0; }

    std::uint8_t  unk008[0x210];  // 008
    std::uint32_t flags;          // 218
    std::uint8_t  unk21C[0x114];  // 21C
};
static_assert(offsetof(bhkCharacterController_109bb50, flags) == 0x218, "flags offset");
static_assert(sizeof(bhkCharacterController_109bb50) == 0x330, "controller size");

class CharacterRigidBodyListener_109bb50
{
public:
    virtual ~CharacterRigidBodyListener_109bb50();  // 00

    std::uint64_t unk08;  // 08
};

class bhkCharacterRigidBody_109bb50
{
public:
    // The simulated body, if there is one.
    hkpRigidBody_109bb50* GetRigidBody() const { return referencedObject ? referencedObject->GetRigidBody() : nullptr; }

    std::uint8_t                   unk00[0x10];       // 00
    hkpCharacterRigidBody_109bb50* referencedObject;  // 10
};

class bhkCharRigidBodyController : public bhkCharacterController_109bb50, public CharacterRigidBodyListener_109bb50
{
public:
    void RotateImpl(const hkTransform_109bb50& a_transform) override;  // 13, compared: 0x109bb50

    // The fastest turn the simulated body allows.
    float GetMaxAngularVelocity() const { return charRigidBody.GetRigidBody()->maxAngularVelocity.GetReal(); }

    bhkCharacterRigidBody_109bb50 charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
