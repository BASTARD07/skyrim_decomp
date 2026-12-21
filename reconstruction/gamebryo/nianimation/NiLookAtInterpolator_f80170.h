// Source exposure: mixed (CrashLogger PDB names and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiObject, NiInterpolator, NiAVObject, NiLookAtInterpolator, NiLookAtInterpolator::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, NiQuatTransform, NiQuatTransform::translate, NiQuatTransform::rotate, NiQuatTransform::scale, NiObject::Slot00 to NiObject::Slot1B, NiObject::IsEqual, NiObject::unk08, NiInterpolator::IsEqual, NiInterpolator::unk10, NiLookAtInterpolator::flags, NiLookAtInterpolator::lookAt, NiLookAtInterpolator::unk28, NiLookAtInterpolator::lookAtValue, NiLookAtInterpolator::interpolators, a_object, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiQuaternion
{
    bool operator!=(const NiQuaternion& a_other) const
    {
        return w != a_other.w || x != a_other.x || y != a_other.y || z != a_other.z;
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

struct NiQuatTransform
{
    bool operator!=(const NiQuatTransform& a_other) const
    {
        return translate.x != a_other.translate.x || translate.y != a_other.translate.y ||
               translate.z != a_other.translate.z || rotate != a_other.rotate ||
               scale != a_other.scale;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiObject
{
public:
    virtual void Slot00();                        // 00
    virtual void Slot01();                        // 01
    virtual void Slot02();                        // 02
    virtual void Slot03();                        // 03
    virtual void Slot04();                        // 04
    virtual void Slot05();                        // 05
    virtual void Slot06();                        // 06
    virtual void Slot07();                        // 07
    virtual void Slot08();                        // 08
    virtual void Slot09();                        // 09
    virtual void Slot0A();                        // 0A
    virtual void Slot0B();                        // 0B
    virtual void Slot0C();                        // 0C
    virtual void Slot0D();                        // 0D
    virtual void Slot0E();                        // 0E
    virtual void Slot0F();                        // 0F
    virtual void Slot10();                        // 10
    virtual void Slot11();                        // 11
    virtual void Slot12();                        // 12
    virtual void Slot13();                        // 13
    virtual void Slot14();                        // 14
    virtual void Slot15();                        // 15
    virtual void Slot16();                        // 16
    virtual void Slot17();                        // 17
    virtual void Slot18();                        // 18
    virtual void Slot19();                        // 19
    virtual void Slot1A();                        // 1A
    virtual void Slot1B();                        // 1B
    virtual bool IsEqual(NiObject* a_object);     // 1C (0xE0)

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiAVObject : public NiObject
{
};

class NiInterpolator : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    std::uint8_t unk10[0x08];  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiLookAtInterpolator : public NiInterpolator
{
public:
    // Compares flags, look-at target, transform cache, and child interpolators for equality.
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf80170

    std::uint16_t   flags;             // 18
    NiAVObject*     lookAt;            // 20
    std::uint8_t    unk28[0x08];       // 28
    NiQuatTransform lookAtValue;       // 30
    NiInterpolator* interpolators[3];  // 50
};
static_assert(offsetof(NiLookAtInterpolator, flags) == 0x18, "NiLookAtInterpolator::flags offset");
static_assert(offsetof(NiLookAtInterpolator, lookAt) == 0x20, "NiLookAtInterpolator::lookAt offset");
static_assert(offsetof(NiLookAtInterpolator, lookAtValue) == 0x30, "NiLookAtInterpolator::lookAtValue offset");
static_assert(offsetof(NiLookAtInterpolator, interpolators) == 0x50, "NiLookAtInterpolator::interpolators offset");
