// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; symbol names of sibling builds through the merged header named below).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, NiCollisionObject, bhkCollisionObject, bhkRigidBody, hkpRigidBody: EXE_RTTI; partial views, only what this function uses
// NiPointer, NiTObjectArray, hkpCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::GetRTTI, NiObject::AsNode, NiAVObject::GetCollisionObject, NiAVObject::collisionObject, NiPointer::get, _ptr, NiNode::children, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::referencedObject, hkpRigidBody::collidable, NiRTTI, COL_LAYER, kBiped, kDeadBip, kBipedNoCC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// CFilter, CFilter::GetLayer: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkRigidBody.h
// CFilter::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::SetCollisionEnabled: GUESS(low); the name in the merged unmapped/support/CollisionObject_1048340.h
// bhkRigidBody::GetCollidable, bhkRigidBody::GetCollisionFilter: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// NiAVObject::SetBipedCollisionEnabledRecursive, hkpCollidable::collisionFilterInfo, a_enabled, collision, body, node, filter, unk00, unk0C, unk10, unk48: GUESS(low)
// Adapted bodies: bhkRigidBody::GetCollidable, bhkRigidBody::GetCollisionFilter and CFilter::GetLayer, after the merged bshavok/bhkRigidBody.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:96 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_object, collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class NiRTTI;

// The collision layers of the bodies that belong to a character's skeleton.
enum class COL_LAYER : std::uint32_t
{
    kBiped = 8,
    kDeadBip = 32,
    kBipedNoCC = 33
};

// A collision filter word; the low seven bits are the layer.
struct CFilter
{
    CFilter() : filter(0) {}

    COL_LAYER GetLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }

    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

// The part of a Havok object that takes part in collisions.
class hkpCollidable
{
public:
    std::uint8_t unk00[0x2C];          // 00
    CFilter      collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "hkpCollidable filter offset");

class hkpRigidBody
{
public:
    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};
static_assert(offsetof(hkpRigidBody, collidable) == 0x20, "hkpRigidBody collidable offset");

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          DeleteThis();     // 01
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// The engine's wrapper of a Havok rigid body.
class bhkRigidBody : public NiObject
{
public:
    // Sets or clears the filter bit that turns collisions off.
    void SetCollisionEnabled(bool a_enabled);  // callee at 0x1048340

    // The collision data of the Havok body, or null without one.
    const hkpCollidable* GetCollidable() const { return referencedObject ? &referencedObject->collidable : nullptr; }

    // The collision filter of the Havok body, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* const collidable = GetCollidable();
        CFilter                    filter;
        if (referencedObject && collidable) {
            filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody referencedObject offset");

class NiCollisionObject : public NiObject
{
};

class bhkCollisionObject : public NiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // callee at 0x2fa190
};

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 0
};

// An engine array of objects; _freeIdx is one past the last place in use.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// An object with a place in the scene.
class NiAVObject : public NiObject
{
public:
    bhkCollisionObject* GetCollisionObject();  // callee at 0x1900a0

    static void SetBipedCollisionEnabledRecursive(NiAVObject* a_object, bool a_enabled);  // compared: 0x1051e40

    std::uint8_t                 unk10[0x30];      // 010
    NiPointer<NiCollisionObject> collisionObject;  // 040
    std::uint8_t                 unk48[0xC8];      // 048
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject collisionObject offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
