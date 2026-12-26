// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling decompilation through the origin check only; the public Fallout 3 sibling decompilation through the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 resembles NiNode::GetAt (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_0_o2.cpp:223 resembles NiNode::GetAt (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// NiAVObject, NiNode, NiCollisionObject, bhkNiCollisionObject, bhkNiCollisionObject::flags, bhkNiCollisionObject::body, bhkCollisionObject, bhkCollisionObject::GetRigidBody, AsNode, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, kContinue, kStop, TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTILink, NiAVObject::unk10, NiAVObject::unk48, NiNode::unk110, NiNode::unk120, NiNode::childrenSize, NiRTTILink::parent, bhkNiCollisionObject::unk1A, bhkNiCollisionObject::unk1C: GUESS(low) STANDIN
// NiRTTI_bhkCollisionObject, IsKindOf, CastToCollisionObject, WithLayer, SetCollisionLayerVisitor, SetCollisionLayerVisitor::layer: GUESS(low)
// SlotNN: GUESS(low) STANDIN; the unnamed slots of the tables
// NiAVObject::collisionObject, NiNode::children, NiCollisionObject::sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: TraverseScenegraphObjects, IsKindOf and CastToCollisionObject, after the merged gamebryo/nimain/NiAVObject_766a90.h and NiAVObject_24c340.h
#pragma once

#include "bhkRigidBody.h"

#include <cstddef>
#include <cstdint>

class NiAVObject;

// A run-time type record with the link to the record of its base class.
struct NiRTTILink
{
    const char*       name;    // 00
    const NiRTTILink* parent;  // 08
};

extern const NiRTTILink NiRTTI_bhkCollisionObject;  // rva: 0x3337690

class NiCollisionObject : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29();

    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F();
    virtual bool Slot30();  // 30

    std::uint16_t   flags;  // 18
    std::uint16_t   unk1A;  // 1A
    std::uint32_t   unk1C;  // 1C
    bhkWorldObject* body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "bhkNiCollisionObject flags offset");
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // callee at 0x2fa190
};

// A partial view; only the members the walks use are named.
class NiAVObject : public NiObject
{
public:
    std::uint8_t       unk10[0x30];      // 010
    NiCollisionObject* collisionObject;  // 040
    std::uint8_t       unk48[0xC8];      // 048
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject collisionObject offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    NiAVObject* GetAt(std::uint32_t a_index) const { return children[a_index]; }

    std::uint64_t unk110;        // 110
    NiAVObject**  children;      // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode childrenSize offset");

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
};

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTILink* a_type)
{
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// The collision object as a bhkCollisionObject, or null when it is of another kind.
inline bhkCollisionObject* CastToCollisionObject(NiCollisionObject* a_collision)
{
    if (!a_collision) {
        return nullptr;
    }
    return IsKindOf(a_collision, &NiRTTI_bhkCollisionObject) ? static_cast<bhkCollisionObject*>(a_collision) : nullptr;
}

// Hands every object of a subtree to a visitor, parents first, until the visitor stops the walk.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        result = a_visitor(a_object);
        NiNode* node = a_object->AsNode();
        if (node) {
            const std::uint32_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = TraverseScenegraphObjects(node->GetAt(i), a_visitor);
            }
        }
    }
    return result;
}

// A collision filter with its layer replaced.
inline CFilter WithLayer(CFilter a_filter, std::uint32_t a_layer)
{
    a_filter.filter = (a_filter.filter & ~0x7Fu) | (a_layer & 0x7F);
    return a_filter;
}

// Moves the rigid body of each scene object to another collision layer.
struct SetCollisionLayerVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                body->SetCollisionFilter(WithLayer(body->GetCollisionFilter(), layer));
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t layer;  // 00
};
