// Source exposure: mixed (the pinned image listing; through the included headers and bshavok/FreeFunction_c750a0.h, the sources named there, among them names of the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassImpl, hkDataWorld: EXE_RTTI STANDIN; only the slots that are called are named
// newClass, getType, findClass, getName, hkContainerHeapAllocator, getAllocator, hkResult, kSuccess, kFailure, hkEnum, value: from bshavok/FreeFunction_c750a0.h, hkContainerHeapAllocator.h, hkMapBase_b71400.h and hkEnum_bb3a30.h, labelled there; two are declared again because their headers cannot stand beside bshavok/hkArray_ab2a50.h
// MemberCinfo, MemberList, ClassCinfo, DataWorldType, WorldType, name, type, tupleSize, className, unk18, version, parent, members, Slot00, Slot01, Slot02, Slot04, Slot05, Slot07, Slot08, a_info, a_name: GUESS(low); offsets and sizes are from the listing
#pragma once

#include "bshavok/hkEnum_bb3a30.h"
#include "bshavok/StringReader_c6a500.h"

// Whether a call did what was asked.
enum class hkResult : std::int32_t
{
    kSuccess = 0,
    kFailure = 1,
};

class hkDataClassImpl
{
public:
    virtual void        Slot00();
    virtual void        Slot01();
    virtual const char* getName() const;  // 02
};

// What a new member of a class is described by.
struct MemberCinfo
{
    const char*  name;       // 00
    std::int32_t type;       // 08, the low four bits are the basic type
    std::int32_t tupleSize;  // 0C
    const char*  className;  // 10
    const void*  unk18;      // 18
};
static_assert(sizeof(MemberCinfo) == 0x20, "MemberCinfo size");

// Where the containers of the library take their memory.
struct hkContainerHeapAllocator
{
    // The one allocator of that kind.
    static hkMemoryAllocator& getAllocator() { return g_containerHeapAllocator; }
};

// The members of a class description; gives its memory back when it goes away.
struct MemberList : hkArray<MemberCinfo>
{
    // No members and no storage.
    MemberList()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }
    // Gives back the storage when the list owns it.
    ~MemberList()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(MemberCinfo)));
        }
    }
};

// What a new class is described by.
struct ClassCinfo
{
    const char*  name;     // 00
    std::int32_t version;  // 08
    const char*  parent;   // 10
    MemberList   members;  // 18
};

enum DataWorldType : std::int32_t
{
};
typedef hkEnum<DataWorldType, std::int32_t> WorldType;

class hkDataWorld
{
public:
    virtual void             Slot00();
    virtual void             Slot01();
    virtual void             Slot02();
    virtual hkDataClassImpl* newClass(const ClassCinfo& a_info);  // 03
    virtual void             Slot04();
    virtual void             Slot05();
    virtual WorldType        getType() const;  // 06
    virtual void             Slot07();
    virtual void             Slot08();
    virtual hkDataClassImpl* findClass(const char* a_name) const;  // 09
};
