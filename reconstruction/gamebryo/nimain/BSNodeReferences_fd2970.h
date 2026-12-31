// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNodeReferences, NiObject, NiRefObject, NiTArray, NiTMallocInterface, NiAVObject: EXE_RTTI
// BSNodeReferences::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTPrimitiveArray: SYMBOLS(fo4-pdb)
// DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseStorage, ReleaseBlockeaca30, ClearSlots, refNodes, slots, allotted, used, filled, step: GUESS(low)
// NiRefObject::ms_totalObjects: GUESS(low); the live-object counter at 0x331c620
// Adapted bodies: none in this file. Reference counting is in gamebryo/nianimation/NiInterpolator.h, credited there.
#pragma once

#include <cstdint>

#include "../nianimation/NiInterpolator.h"

class NiAVObject;

void ReleaseBlockeaca30(void* block);

template <class T>
class NiTMallocInterface
{
public:
    static void ReleaseStorage(T* block) { ReleaseBlockeaca30(block); }
};

template <class T, class Alloc>
class NiTArray
{
public:
    NiTArray() :
        slots(nullptr), allotted(0), used(0), filled(0), step(1)
    {}

    virtual ~NiTArray() { Alloc::ReleaseStorage(slots); }

    // Empties every slot and forgets the element counts; the storage is kept.
    void ClearSlots()
    {
        for (std::uint16_t i = 0; i < used; ++i) {
            slots[i] = T();
        }
        used = 0;
        filled = 0;
    }

    // 08
    T*            slots;
    // 10
    std::uint16_t allotted;
    // 12
    std::uint16_t used;
    // 14
    std::uint16_t filled;
    // 16
    std::uint16_t step;
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
};

class BSNodeReferences : public NiObject
{
public:
    BSNodeReferences();
    ~BSNodeReferences() override;

    // 10
    NiTPrimitiveArray<NiAVObject*> refNodes;
};
static_assert(0x28 == sizeof(BSNodeReferences), "node reference list size");
