// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysSphericalCollider: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysSphericalCollider::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiPSysCollider, colliderObject, radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual bool IsEqual(NiObject* a_object);  // 1C (offset 0xE0)
};

class NiPSysCollider : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // external

    std::uint8_t pad08[0x38];  // 08
    NiObject* colliderObject;  // 40
};
static_assert(offsetof(NiPSysCollider, colliderObject) == 0x40, "colliderObject offset");

class NiPSysSphericalCollider : public NiPSysCollider
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfba390

    float radius;  // 48
};
static_assert(offsetof(NiPSysSphericalCollider, radius) == 0x48, "radius offset");
