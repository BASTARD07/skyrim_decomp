// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing, with FNV and F3 sibling references for resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, BlockAlloc, BlockFree, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_hkMemoryRouterTlsSlot, TlsGetValue, createdData, byteCount, block: GUESS(low)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the member at 0x58 Heap
// hkMemoryRouter: GUESS(low); for the draft of this unit
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (not opened while drafting, nothing adapted from it, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (not opened while drafting, nothing adapted from it, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

#include "hkMemoryRouter_c467a0.h"

class hkReferencedObject
{
public:
    // Havok objects come from the heap of the calling thread's memory router and
    // remember their allocation size for the matching free.
    static inline void* operator new(std::size_t byteCount)
    {
        auto* object = static_cast<hkReferencedObject*>(GetThreadHeapc467a0().BlockAlloc(static_cast<std::int32_t>(byteCount)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(byteCount);
        return object;
    }

    // Returns the block to the calling thread's heap.
    static inline void operator delete(void* block, std::size_t byteCount)
    {
        GetThreadHeapc467a0().BlockFree(block, static_cast<std::int32_t>(byteCount));
    }

    virtual ~hkReferencedObject();

    // 08
    std::uint16_t memSizeAndFlags;
    // 0A
    std::int16_t referenceCount;
};

class hkpConstraintData : public hkReferencedObject
{
};

class hkSerializableCinfo
{
public:
    // 08 in the derived info
    hkpConstraintData* createdData;
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
public:
    virtual ~hkConstraintCinfo();
};
