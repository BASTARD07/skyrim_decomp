// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; CrashLogger PDB names and sibling symbol map as in the merged units named below; the pinned image listing).
// Code origin: adapted from the merged units named on the Adapted bodies line and corrected to the pinned image listing; the cited sibling body, which has the same logic, was read before drafting; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors, from the merged bshavok/hkBreakableConstraintCinfo_10bc090.h; AllocateHavokObject and FreeHavokObject, from the merged bshavok/CinfoTransform.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:20362
// hkBreakableConstraintCinfo, hkConstraintCinfo, hkpBreakableConstraintData, ahkpBreakableConstraintData, hkpConstraintData, hkReferencedObject: EXE_RTTI
// memSizeAndFlags, referenceCount, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// hkpConstraintData::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
// CloneConstraintData, constraintData, kConstraintMemoryContext, AllocateHavokObject, FreeHavokObject, g_hkMemoryRouterTlsSlot, a_data, a_cloning, a_object, a_size, a_index: GUESS(low); as in bshavok/hkConstraintCinfo.h and bshavok/CinfoTransform.h, whose hkpConstraintData has no constructor
// BridgeAtom, atomType, atoms, breakThreshold, removeOnBreak, restoreVelocity, unk38: GUESS(low); as in bshavok/hkBreakableConstraintCinfo_10bc090.h
// GetBreakThreshold, GetRemoveOnBreak: GUESS(low)
// SetWrappedConstraint, wrapped, context, source, data: GUESS(low); as in bshavok/hkBreakableConstraintCinfo_10bbf40.h and hkMalleableConstraintCinfo_108ff60.cpp
// wrappedConstraint, unk00, unk08, unk0C, unk10, unk3A: GUESS(low); hkBreakableConstraintCinfo_10bc090.h calls the member at 30 ownerInstance
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "hkMemoryAllocator_aaa830.h"

class NiCloningProcess;

// The allocation context of the constraint classes.
const std::uint32_t kConstraintMemoryContext = 0x32;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view: only the heap allocator at 0x58 is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "hkMemoryRouter heap offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // rva: 0x325a844

class hkReferencedObject
{
public:
    hkReferencedObject() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {
    }
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// Takes a Havok object's block from the thread's memory router and notes its size in the object.
inline void* AllocateHavokObject(std::size_t a_size)
{
    hkMemoryRouter*     router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    hkReferencedObject* object = static_cast<hkReferencedObject*>(router->heap->BlockAlloc(static_cast<int>(a_size)));
    object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
    return object;
}

// Gives the block of a Havok object back; the compiler calls it when a constructor throws.
inline void FreeHavokObject(void* a_object, std::size_t a_size)
{
    hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    router->heap->BlockFree(a_object, static_cast<int>(a_size));
}

class hkpConstraintData : public hkReferencedObject
{
public:
    hkpConstraintData() :
        userData(0)
    {
    }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void  operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void removeReference();  // callee at 0xaa2770

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// The atom that hands the solver over to the wrapped constraint.
struct BridgeAtom
{
    BridgeAtom() :
        atomType(1)
    {
    }

    std::uint16_t      atomType;  // 00
    void*              unk08;     // 08
    hkpConstraintData* unk10;     // 10
};
static_assert(sizeof(BridgeAtom) == 0x18, "BridgeAtom size");

class hkpBreakableConstraintData : public hkpConstraintData
{
public:
    hkpBreakableConstraintData() :
        wrappedConstraint(nullptr)
    {
    }

    // guess: the load at which the constraint breaks.
    float GetBreakThreshold() const { return breakThreshold; }

    // guess: whether a broken constraint is taken out of the world.
    bool GetRemoveOnBreak() const { return removeOnBreak; }

    BridgeAtom         atoms;              // 18
    hkpConstraintData* wrappedConstraint;  // 30
    std::uint16_t      unk38;              // 38
    std::uint16_t      unk3A;              // 3A
    float              breakThreshold;     // 3C
    bool               removeOnBreak;      // 40
    bool               restoreVelocity;    // 41
};

class ahkpBreakableConstraintData : public hkpBreakableConstraintData
{
public:
    // The game's subclass sets its own break defaults.
    ahkpBreakableConstraintData()
    {
        breakThreshold = 10.0f;
        removeOnBreak = false;
        restoreVelocity = false;
    }
    ~ahkpBreakableConstraintData() override;

    void SetWrappedConstraint(hkpConstraintData* a_data);  // callee at 0x10bbd70
};
static_assert(sizeof(ahkpBreakableConstraintData) == 0x48, "the allocation size the function requests");

// Makes a new object from the given constraint data; the caller holds the only reference.
hkpConstraintData* CloneConstraintData(const hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // callee at 0x10cf530

// The settings of a constraint; the slots and members after these are left out.
struct hkConstraintCinfo
{
    virtual ~hkConstraintCinfo();                                                              // 00
    virtual void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // 01, callee at 0x10910a0

    hkpConstraintData* constraintData;  // 08
};

struct hkBreakableConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01; compared: 0x10bbe20
};
