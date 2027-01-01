// Source exposure: mixed (CrashLogger PDB names through bshavok/hkMemoryRouter_c467a0.h; the pinned image listing; CommonLibSSE-NG declarations; adapted from the Fallout 4 sibling decompilation f4_decomp; sibling bodies named by the origin check only, not opened, with FNV and F3 sibling references for resemblance only).
// Code origin: the constructor body and the reference and event helpers are adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f70000_2_f4.cpp:179
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418a0000_1_o2.cpp:141 resembles hkRefPtr::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_2_o2.cpp:600 resembles hkRefPtr::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:4942 resembles hkRefPtr::setAndDontIncrementRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSRagdollContactListenerModifier: EXE_RTTI
// hkReferencedObject, ~hkReferencedObject, AddReference, RemoveReference, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_hkMemoryRouterTlsSlot, TlsGetValue: GUESS(low)
// hkMemoryAllocator, BlockAlloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRefPtr, setAndDontIncrementRefCount, hkbVariableBindingSet, hkbBoneIndexArray, hkbEventProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// id: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, unk38, unk48: GUESS(low) STANDIN; partial views
// ContactListener, ~ContactListener, EmptyArray, ptr, bindings, bindingCount, unk18, unk78, data, size, capacityAndFlags, kUserDataFlag: GUESS(low)
// contactEvent, bones, throwEvent, variableBindingSet: GUESS(low); not declared under this name and scope in the cited sources
// hkbNode, hkbModifier: EXE_RTTI
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the member at 0x58 Heap
// hkMemoryRouter: GUESS(low); for the draft of this unit
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (not opened while drafting, nothing adapted from it, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (not opened while drafting, nothing adapted from it, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryRouter_c467a0.h"

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770

    // The class allocator: a block from the calling thread's memory router, tagged with its size.
    static inline void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObject*>(GetThreadHeapc467a0().BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// A counted reference.
template <class T>
class hkRefPtr
{
public:
    hkRefPtr() :
        ptr(nullptr)
    {}

    hkRefPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = a_object;
        return *this;
    }

    hkRefPtr& operator=(const hkRefPtr& a_rhs)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->AddReference();
        }
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = a_rhs.ptr;
        return *this;
    }

    // Takes over the reference the caller already holds.
    void setAndDontIncrementRefCount(T* a_object)
    {
        if (ptr && ptr != a_object) {
            ptr->RemoveReference();
        }
        ptr = a_object;
    }

    T* ptr;  // 00
};

class hkbVariableBindingSet : public hkReferencedObject
{
public:
    void*        bindings;      // 10
    std::int32_t bindingCount;  // 18
};

class hkbBoneIndexArray : public hkReferencedObject
{
public:
    hkbBoneIndexArray(const hkbBoneIndexArray& a_rhs);  // callee at 0xb16830

    hkbVariableBindingSet* variableBindingSet;  // 10
    std::uint8_t           unk18[0x28];         // 18
};
static_assert(sizeof(hkbBoneIndexArray) == 0x40, "hkbBoneIndexArray size");

// An event id with its payload.
class hkbEventProperty
{
public:
    hkbEventProperty(const hkbEventProperty& a_rhs) :
        id(a_rhs.id)
    {
        payload = a_rhs.payload.ptr;
    }

    std::int32_t                 id;       // 00
    hkRefPtr<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(hkbEventProperty) == 0x10, "hkbEventProperty size");

class hkbNode
{
public:
    // Copies the node base; defined elsewhere.
    hkbNode(const hkbNode& a_rhs);  // callee at 0xadbd30
    virtual ~hkbNode();             // 00

    std::uint8_t  unk08[0x28];  // 08
    std::uint64_t userData;     // 30
    std::uint8_t  unk38[0x10];  // 38
};
static_assert(offsetof(hkbNode, userData) == 0x30, "hkbNode::userData offset");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    // Copies the node base and the byte after it.
    hkbModifier(const hkbModifier& a_rhs) :
        hkbNode(a_rhs),
        unk48(a_rhs.unk48)
    {}

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

// The listener side of the modifier, a second base with its own table.
class ContactListener
{
public:
    virtual ~ContactListener();  // 00
};

struct EmptyArray
{
    void*        data = nullptr;                                             // 00
    std::int32_t size = 0;                                                   // 08
    std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
};

constexpr std::uint64_t kUserDataFlag = 0x2;

class BSRagdollContactListenerModifier : public hkbModifier, public ContactListener
{
public:
    BSRagdollContactListenerModifier(const BSRagdollContactListenerModifier& a_rhs);  // compared: 0xbb2790

    hkbEventProperty            contactEvent;  // 58
    hkRefPtr<hkbBoneIndexArray> bones;         // 68
    bool                        throwEvent;    // 70
    EmptyArray                  unk78;         // 78
};
static_assert(offsetof(BSRagdollContactListenerModifier, contactEvent) == 0x58, "BSRagdollContactListenerModifier::contactEvent offset");
static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier size");
