// Source exposure: mixed (the pinned image listing and its run-time type information; merged declarations of the layout calculator, among them names from momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling decompilations among them).
// Code origin: original reconstruction from the pinned image listing; declarations after the merged bshavok/hkTrackerTypeLayout.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerTypeLayout, hkTrackerLayoutCalculator: EXE_RTTI STANDIN; declared again because hkTrackerTypeLayout.h builds on another declaration of hkReferencedObject and has neither the map of layouts nor the names, and hkTrackerLayoutCalculator_ac2b20.h has no typed layouts
// hkTrackerTypeTreeNode: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// hkTrackerMember: GUESS(low) STANDIN; as in the merged hkTrackerTypeLayout.h
// calcMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkTrackerTypeLayout.h
// type, offset, size, name, flags, members, alignment, fullScan, layouts: GUESS(low); as in the merged hkTrackerTypeLayout.h and hkTrackerLayoutCalculator_ac2b20.h
// names, unk3C, unk3D, ExpandLayouts, CalcMemberNames, a_type, a_size, a_alignment, a_members, a_baseOffset, a_flags, a_names, a_nameOffsets: GUESS(low)
// NumberArray, InplaceNumberArray, storage, capacity, a_index: GUESS(low) STANDIN; after hkInplaceArray in the merged hkpWorld_b55e60.h, which brings the classes of a physics world
// _data, _size, _capacityAndFlags: GUESS(low); as in hkArray of the included hkReferencedObject_af3a50.h
// hkMapBase, PointerKeyOperations, hkArray, hkBool, hkReferencedObject, hkContainerHeapAllocator: from the included headers, labelled there
// Adapted bodies: the constructor and destructor of InplaceNumberArray, from hkInplaceArray in the merged bshavok/hkpWorld_b55e60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMapBase_b71400.h"
#include "bshavok/hkReferencedObject_af3a50.h"

class hkTrackerTypeTreeNode;

// An array of numbers, which need no destructor calls; hkArray of the included header destroys its elements one by one.
template <class T>
class NumberArray
{
public:
    T& operator[](std::int32_t a_index) { return _data[a_index]; }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C, the top bit says that the array does not own its data
};

// Such an array that starts out in its own storage and only frees a buffer it got later.
template <class T, std::int32_t N>
class InplaceNumberArray : public NumberArray<T>
{
public:
    InplaceNumberArray()
    {
        this->_data = storage;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000u | N);
    }
    ~InplaceNumberArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            const std::int32_t capacity = this->_capacityAndFlags & hkArray<T>::kCapacityMask;
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, capacity * static_cast<std::int32_t>(sizeof(T)));
        }
    }

    T storage[N];  // 10
};

// One member of a tracked class: where it lies and what type it has.
struct hkTrackerMember
{
    const hkTrackerTypeTreeNode* type;    // 00
    std::uint16_t                offset;  // 08
    std::uint16_t                size;    // 0A
    const char*                  name;    // 10
    std::uint32_t                flags;   // 18
};
static_assert(sizeof(hkTrackerMember) == 0x20, "hkTrackerMember size");

// What the memory tracker knows about the layout of one type.
class hkTrackerTypeLayout : public hkReferencedObject
{
public:
    hkTrackerTypeLayout(const hkTrackerTypeTreeNode* a_type, std::uint8_t a_alignment, std::uint16_t a_size) :
        type(a_type),
        alignment(a_alignment),
        size(a_size),
        unk3C(false),
        unk3D(false),
        fullScan(false)
    {}
    ~hkTrackerTypeLayout() override;

    const hkTrackerTypeTreeNode* type;       // 10
    hkArray<hkTrackerMember>     members;    // 18
    hkArray<char>                names;      // 28, the texts that the names of the members point into; hkTrackerTypeLayout.h has an array of types here
    std::uint8_t                 alignment;  // 38
    std::uint16_t                size;       // 3A
    hkBool                       unk3C;      // 3C
    hkBool                       unk3D;      // 3D, guess: set for a layout that is to stay as it is
    hkBool                       fullScan;   // 3E
};
static_assert(offsetof(hkTrackerTypeLayout, names) == 0x28, "hkTrackerTypeLayout::names offset");
static_assert(offsetof(hkTrackerTypeLayout, fullScan) == 0x3E, "hkTrackerTypeLayout::fullScan offset");
static_assert(sizeof(hkTrackerTypeLayout) == 0x40, "hkTrackerTypeLayout size");

// Knows where the pointers lie in the tracked classes. The members behind the layouts are left out.
class hkTrackerLayoutCalculator : public hkReferencedObject
{
public:
    // Lists the members of a type with their places in the whole object, those of contained classes among them.
    void calcMembers(const hkTrackerTypeTreeNode* a_type, std::size_t a_size, hkArray<hkTrackerMember>& a_members,
        std::int32_t a_baseOffset, std::int32_t a_flags);  // callee at 0xac2dd0

    // Writes the name of every member that calcMembers lists, in the same order, and where each one starts.
    void CalcMemberNames(const hkTrackerTypeTreeNode* a_type, hkArray<char>& a_names, NumberArray<std::int32_t>& a_nameOffsets);  // callee at 0xac3020

    void ExpandLayouts();  // compared: 0xac30a0

    hkMapBase<std::uint64_t, hkTrackerTypeLayout*, PointerKeyOperations> layouts;  // 10, by type
};
static_assert(offsetof(hkTrackerLayoutCalculator, layouts) == 0x10, "hkTrackerLayoutCalculator::layouts offset");
