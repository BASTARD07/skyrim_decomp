// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through bshavok/hkArrayUtil.h and hkMemoryRouter_c467a0.h, with FNV and F3 sibling references for resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneSwitchGenerator, BSBoneSwitchGeneratorBoneData: EXE_RTTI
// hkReferencedObject, ~hkReferencedObject, AddReference, RemoveReference, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_hkMemoryRouterTlsSlot, TlsGetValue: GUESS(low)
// unk08, unk38: GUESS(low) STANDIN; a partial view
// PointerArray, data, size, capacityAndFlags, GetCapacity, Reserve, PushBack, a_index, a_count, a_item: GUESS(low) STANDIN
// unk10, unk48, defaultGenerator, children, unk68, kUserDataFlag: GUESS(low)
// hkbNode: EXE_RTTI
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// variableBindingSet, cachedBindables, areBindablesCached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the base hkbBindable
// cachedBindablesSize, cachedBindablesCapacityAndFlags, unk30: GUESS(low)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the member at 0x58 Heap
// hkMemoryRouter: GUESS(low); for the draft of this unit
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (not opened while drafting, nothing adapted from it, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (not opened while drafting, nothing adapted from it, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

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

class BSBoneSwitchGeneratorBoneData : public hkReferencedObject
{
public:
    BSBoneSwitchGeneratorBoneData(const BSBoneSwitchGeneratorBoneData& a_rhs);  // callee at 0xbb3880

    void*               variableBindingSet;               // 10
    void*               cachedBindables;                  // 18
    std::int32_t        cachedBindablesSize;              // 20
    std::int32_t        cachedBindablesCapacityAndFlags;  // 24
    bool                areBindablesCached;               // 28
    hkReferencedObject* unk30;                            // 30
    hkReferencedObject* unk38;                            // 38
};
static_assert(sizeof(BSBoneSwitchGeneratorBoneData) == 0x40, "BSBoneSwitchGeneratorBoneData size");

// A Havok heap array of pointers.
template <class T>
struct PointerArray
{
    T* const& operator[](std::int32_t a_index) const { return data[a_index]; }

    std::int32_t GetCapacity() const { return capacityAndFlags & hkArrayUtil::kCapacityMask; }

    void Reserve(std::int32_t a_count)
    {
        if (GetCapacity() < a_count) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_count, sizeof(T*));
        }
    }

    void PushBack(T* a_item)
    {
        if (size == GetCapacity()) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T*));
        }
        data[size] = a_item;
        ++size;
    }

    T**          data = nullptr;                                             // 00
    std::int32_t size = 0;                                                   // 08
    std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
};

constexpr std::uint64_t kUserDataFlag = 0x1;

class BSBoneSwitchGenerator : public hkbNode
{
public:
    BSBoneSwitchGenerator(const BSBoneSwitchGenerator& a_rhs);  // compared: 0xbb3640

    std::uint8_t                                unk48[0x8];        // 48
    hkReferencedObject*                         defaultGenerator;  // 50
    PointerArray<BSBoneSwitchGeneratorBoneData> children;          // 58
    std::uint8_t                                unk68[0x8];        // 68
};
static_assert(offsetof(BSBoneSwitchGenerator, children) == 0x58, "BSBoneSwitchGenerator::children offset");
static_assert(sizeof(BSBoneSwitchGenerator) == 0x70, "BSBoneSwitchGenerator size");
