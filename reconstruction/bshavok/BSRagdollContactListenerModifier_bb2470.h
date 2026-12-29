// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// BSRagdollContactListenerModifier, hkbModifier, hkpContactListener: EXE_RTTI STANDIN; only what these functions need is declared
// contactEvent, bones, throwEvent, ragdollRigidBodies: OBSERVED; member names in the image's reflection data, as in the merged BSRagdollContactListenerModifier_bb1f50.h
// ContactPointCallback, hkpContactPointEvent, hkContactPoint, hkSmallArray, hkpRigidBody, RemoveContactListener, bodies, contactPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GetBody, a_index, SearchArray, LastIndexOf, IndexOf, contactListeners, RemoveReference, position, normal, distance, data, size, capacityAndFlags, a_event, a_element, a_listener, unk000, unk00, unk08, unk18: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkpContactListener;
struct hkpContactPointEvent;

// A Havok array that also finds elements.
template <class T>
struct SearchArray : public hkArray<T>
{
    // The place of an element, searched from the end, or -1.
    int LastIndexOf(T a_element) const
    {
        for (int i = this->_size - 1; i >= 0; --i) {
            if (this->_data[i] == a_element) {
                return i;
            }
        }
        return -1;
    }
};

// The array form with a 16-bit size, which the entities use for their listeners.
template <class T>
struct hkSmallArray
{
    // The place of an element, or -1.
    int IndexOf(T a_element) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_element) {
                return i;
            }
        }
        return -1;
    }

    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};

class hkpRigidBody
{
public:
    void RemoveContactListener(hkpContactListener* a_listener);  // callee at 0xb4af40
    void RemoveReference();                                      // callee at 0xaa2770

    std::uint64_t                     unk000[0x52];      // 000
    hkSmallArray<hkpContactListener*> contactListeners;  // 290
};
static_assert(offsetof(hkpRigidBody, contactListeners) == 0x290, "contactListeners offset");

struct hkContactPoint
{
    float position[4];  // 00
    float normal[3];    // 10
    float distance;     // 1C
};

struct hkpContactPointEvent
{
    hkpRigidBody* GetBody(int a_index) const { return bodies[a_index]; }

    std::uint64_t   unk00;         // 00
    hkpRigidBody*   bodies[2];     // 08
    std::uint64_t   unk18[2];      // 18
    hkContactPoint* contactPoint;  // 28
};
static_assert(offsetof(hkpContactPointEvent, contactPoint) == 0x28, "contactPoint offset");

class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);  // 00
};

// The first base class, hkbModifier, reduced to its size.
class hkbModifier
{
public:
    virtual ~hkbModifier();  // 00

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

class BSRagdollContactListenerModifier : public hkbModifier, public hkpContactListener
{
public:
    void ContactPointCallback(const hkpContactPointEvent& a_event) override;  // compared: 0xbb2470

    std::uint64_t              contactEvent[2];     // 58
    void*                      bones;               // 68
    bool                       throwEvent;          // 70
    SearchArray<hkpRigidBody*> ragdollRigidBodies;  // 78
};
static_assert(offsetof(BSRagdollContactListenerModifier, ragdollRigidBodies) == 0x78, "ragdollRigidBodies offset");
