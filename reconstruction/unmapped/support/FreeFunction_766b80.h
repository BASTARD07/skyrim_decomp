// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; helper bodies as named below follow merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindHeaviestBody766b80, MassBody766b80, MassWrapper766b80, MassCollision766b80, GetRigidBody, GetMass, physicsBody, motion, a_node, a_object, a_heaviest, body: GUESS(low) STANDIN
// hkpMotion, hkpMotion::GetMass: from bshavok/hkpMotion.h, labelled there
// NiRTTI, NiObject, NiAVObject, NiNode, NiCollisionObject: EXE_RTTI STANDIN; represented by the partial scene views below
// SceneRtti5c7510, SceneObjectBase5c7510, SceneObject5c7510, SceneNode5c7510, SceneCollisionBase5c7510, IsKindOf5c7510, CastTo5c7510, g_collisionRtti3337690, VisitResult5c7510, GetRTTI, AsNode, children, childrenSize, collisionObject, unk*, a_*: GUESS(low) STANDIN
// Adapted bodies: the scene walk and casts follow gamebryo/nimain/NiAVObject_107a030.cpp and .h.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bshavok/hkpMotion.h"

struct SceneRtti5c7510
{
    const char*            name;  // 00
    const SceneRtti5c7510* base;  // 08
};

extern const SceneRtti5c7510 g_collisionRtti3337690;  // data at 0x3337690, the collision objects that hold a body
class SceneNode5c7510;
class SceneCollisionBase5c7510;

// The common base of scene and physics wrapper classes.
class SceneObjectBase5c7510
{
public:
    virtual ~SceneObjectBase5c7510();                // 00
    virtual void                   Slot01();         // 01
    virtual const SceneRtti5c7510* GetRTTI() const;  // 02
    virtual SceneNode5c7510*       AsNode();         // 03

    std::uint64_t unk08;  // 08
};

class SceneCollisionBase5c7510 : public SceneObjectBase5c7510
{
public:
    void* unk10;  // 10
};

class SceneObject5c7510 : public SceneObjectBase5c7510
{
public:
    std::uint64_t             unk10[6];         // 10
    SceneCollisionBase5c7510* collisionObject;  // 40
};
static_assert(offsetof(SceneObject5c7510, collisionObject) == 0x40, "SceneObject5c7510::collisionObject offset");

class SceneNode5c7510 : public SceneObject5c7510
{
public:
    std::uint64_t       unk48[26];         // 048
    SceneObject5c7510** children;          // 118
    std::uint16_t       childrenCapacity;  // 120
    std::uint16_t       childrenSize;      // 122
};
static_assert(offsetof(SceneNode5c7510, children) == 0x118, "SceneNode5c7510::children offset");
static_assert(offsetof(SceneNode5c7510, childrenSize) == 0x122, "SceneNode5c7510::childrenSize offset");

// Whether an object is of a type or of one derived from it.
inline bool IsKindOf5c7510(const SceneObjectBase5c7510* a_object, const SceneRtti5c7510* a_type)
{
    for (const SceneRtti5c7510* rtti = a_object->GetRTTI(); rtti != nullptr; rtti = rtti->base) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// The object as the wanted type, or null when it is of another one.
template <class T>
inline T* CastTo5c7510(SceneObjectBase5c7510* a_object, const SceneRtti5c7510* a_type)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf5c7510(a_object, a_type) ? static_cast<T*>(a_object) : nullptr;
}

// Whether a walk through the scene goes on.
enum class VisitResult5c7510 : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};


struct MassBody766b80
{
    std::uint8_t unk000[0x150];  // 000
    hkpMotion    motion;         // 150
};
static_assert(offsetof(MassBody766b80, motion) == 0x150, "MassBody766b80::motion offset");

// The wrapper of a rigid body, with the body seen as above.
class MassWrapper766b80 : public SceneObjectBase5c7510
{
public:
    // The mass of the body, or zero without a body.
    float GetMass() const { return physicsBody ? physicsBody->motion.GetMass() : 0.0f; }

    MassBody766b80* physicsBody;  // 10
};

// The collision object that hands out the wrapper above.
class MassCollision766b80 : public SceneCollisionBase5c7510
{
public:
    MassWrapper766b80* GetRigidBody();  // callee at 0x2fa190
};

// Finds the heaviest rigid body among a node and everything below it.
VisitResult5c7510 FindHeaviestBody766b80(SceneObject5c7510* a_object, MassWrapper766b80*& a_heaviest);  // compared: 0x766b80
