// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; FNV sibling, F3 sibling and F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing, except for the bodies named under "Adapted bodies"; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiCollisionObject, bhkCollisionObject, bhkRigidBody, bhkRigidBodyT: EXE_RTTI
// NiAVObject::GetCollisionObject, bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiPoint3, NiMatrix3, NiTransform, hkVector4, hkTransform, hkAabb: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRTTI, GetTransform, Transpose, Invert, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::operator+, NiMatrix3::operator*, NiTransform::operator*, name, baseRTTI, sceneObject, world, rotate, translate, scale, entry, rotation, translation, quad, min, max, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_bhkRigidBodyT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the record's name string is the class name
// NiAVObject::GetRandomPointInCollision405380, bhkRigidBody::GetLocalAabb1058c70, IsKindOf, GetReal, real, point, low, high, GetX, GetY, GetZ, SetColumn, ToPoint, ToNiPoint3, ToNiTransform: GUESS(low)
// CollisionObjectPtr, pointer: GUESS(low) STANDIN; a pointer that owns nothing, the engine's own type is unknown
// a_type, a_lhs, a_column, a_value, a_pointer, a_dest, a_vector, a_transform, a_outCollision, a_min, a_max: GUESS(low)
// g_zeroPoint331c458, kHavokToSkyrim: GUESS(low); named as in the merged bsaudio/SoundInfo_e3ae0.h and gamebryo/nimain/NiAVObject_6bd990.h
// Function1d6e40: declared and labelled in the included unmapped/support/FreeFunction_1d6e40.h
// Slot01, Slot03..Slot39, unk08, unk10: GUESS(low) STANDIN
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), as in the merged gamebryo/nimain/NiNode_ee1330.h: NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator* (src/RE/N/NiPoint3.cpp; the last two rewritten as friends taking values), NiMatrix3::Transpose and NiMatrix3::operator* (src/RE/N/NiMatrix3.cpp), NiTransform::Invert and NiTransform::operator* (src/RE/N/NiTransform.cpp)
// Adapted bodies: IsKindOf, the type chain walk of the merged gamebryo/nimain/NiAVObject.cpp
// Resemblance: the origin check also reports the same NiPoint3, NiMatrix3 and NiTransform operators in the fork powerof3/CommonLibSSE@654e55f; those files were not opened
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 (similar body: NiPoint3::operator-; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 (similar body: NiPoint3::operator-; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 (similar body: NiPoint3::operator-; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/audio/impactmixer_ob1_variant.cpp:682 (similar body: NiPoint3::operator+; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:10538 (similar body: NiPoint3::operator+; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_c_o2.cpp:853 (similar body: NiPoint3::operator+; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 (similar body: NiMatrix3::operator*; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 (similar body: NiMatrix3::operator*; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f2.cpp:279 (similar body: NiTransform::operator*; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf; reported by the origin check, not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (similar body: IsKindOf; reported by the origin check, not opened while drafting; CC0-1.0)
// quad, a_object, a_outAabb, a_outTransform, a_point, a_rhs, a_scalar, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/FreeFunction_1d6e40.h"

struct NiPoint3
{
    // Leaves the parts unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    friend NiPoint3 operator+(NiPoint3 a_lhs, NiPoint3 a_rhs)
    {
        return NiPoint3(a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y, a_lhs.z + a_rhs.z);
    }

    friend NiPoint3 operator*(NiPoint3 a_lhs, float a_scalar)
    {
        return NiPoint3(a_lhs.x * a_scalar, a_lhs.y * a_scalar, a_lhs.z * a_scalar);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    // Leaves the entries unset.
    NiMatrix3() {}

    void SetColumn(std::uint32_t a_column, const NiPoint3& a_value)
    {
        entry[0][a_column] = a_value.x;
        entry[1][a_column] = a_value.y;
        entry[2][a_column] = a_value.z;
    }

    NiMatrix3 Transpose() const
    {
        NiMatrix3 result;
        result.entry[0][0] = entry[0][0];
        result.entry[1][0] = entry[0][1];
        result.entry[2][0] = entry[0][2];
        result.entry[0][1] = entry[1][0];
        result.entry[1][1] = entry[1][1];
        result.entry[2][1] = entry[1][2];
        result.entry[0][2] = entry[2][0];
        result.entry[1][2] = entry[2][1];
        result.entry[2][2] = entry[2][2];
        return result;
    }

    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
                        entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
                        entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    // Puts the other transform into the space of this one.
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiPoint3 operator*(const NiPoint3& a_point) const { return (rotate * a_point) * scale + translate; }

    // Writes the opposite transform.
    void Invert(NiTransform& a_dest) const
    {
        a_dest.scale = 1.0f / scale;
        a_dest.rotate = rotate.Transpose();
        a_dest.translate = -((a_dest.rotate * translate) * (1.0f / scale));
    }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Havok vectors are four-float SSE values.
struct hkVector4
{
    // The first lane.
    float GetX() const
    {
        float real;
        _mm_store_ss(&real, _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(0, 0, 0, 0)));  // lane 0 to the front
        return real;
    }

    // The second lane.
    float GetY() const
    {
        float real;
        _mm_store_ss(&real, _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1)));  // lane 1 to the front
        return real;
    }

    // The third lane.
    float GetZ() const
    {
        float real;
        _mm_store_ss(&real, _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2)));  // lane 2 to the front
        return real;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A rotation, by its three columns, and a position.
struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Game units in one unit of the physics world.
constexpr float kHavokToSkyrim = 69.99125f;

// Copies the first three lanes of a physics vector.
inline NiPoint3 ToPoint(hkVector4 a_vector)
{
    NiPoint3 point;
    point.x = a_vector.GetX();
    point.y = a_vector.GetY();
    point.z = a_vector.GetZ();
    return point;
}

// Reads the lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// Converts a physics position to game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * kHavokToSkyrim;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * kHavokToSkyrim;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * kHavokToSkyrim;
    return point;
}
// Converts a physics transform to a scene transform in game units.
inline NiTransform ToNiTransform(const hkTransform& a_transform)
{
    NiTransform result;
    result.scale = 1.0f;
    result.rotate.SetColumn(0, ToPoint(a_transform.rotation[0]));
    result.rotate.SetColumn(1, ToPoint(a_transform.rotation[1]));
    result.rotate.SetColumn(2, ToPoint(a_transform.rotation[2]));
    result.translate = ToNiPoint3(a_transform.translation);
    return result;
}

struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_bhkRigidBodyT;  // data at 0x33377f8

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          Slot01();         // 01
    virtual const NiRTTI* GetRTTI() const;  // 02

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

class NiAVObject;

class bhkRigidBody : public NiObject
{
public:
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void GetTransform(hkTransform& a_outTransform);  // 3A, callee at 0x1058b40

    // Writes the bounds of the body's shape in the body's own space.
    void GetLocalAabb1058c70(hkAabb& a_outAabb);  // callee at 0x1058c70
};

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject sceneObject offset");

class bhkCollisionObject : public NiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

// A plain pointer that does not own the collision object.
class CollisionObjectPtr
{
public:
    CollisionObjectPtr(bhkCollisionObject* a_pointer) : pointer(a_pointer) {}

    bhkCollisionObject* operator->() const { return pointer; }
    operator bhkCollisionObject*() const { return pointer; }

private:
    bhkCollisionObject* pointer;  // 00
};
static_assert(sizeof(CollisionObjectPtr) == 0x8, "CollisionObjectPtr size");

class NiAVObject : public NiObject
{
public:
    // Finds the first collision object of a subtree.
    static std::uint32_t GetCollisionObject(NiAVObject* a_object, bhkCollisionObject** a_outCollision);  // callee at 0x405d70

    // The first collision object of this subtree, or null.
    bhkCollisionObject* GetCollisionObject()
    {
        bhkCollisionObject* found = nullptr;
        GetCollisionObject(this, &found);
        return found;
    }

    static NiPoint3 GetRandomPointInCollision405380(NiAVObject* a_object);  // compared: 0x405380

    std::uint8_t unk10[0x6C];  // 10
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject world offset");
