// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: EXE_RTTI
// Pathing::Function4db5d0, a_formID, a_spaceOut, LookupFormByID, Unk_00, Unk_01, Unk_02, refCount, unk0C, space, spaceType: GUESS(low)
// PathingSpace, PathingSpace::PathingSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, TESObjectCELL, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::ptr, BSTSmartPointer::operator=: GUESS(low); the assignment has the same form as NiPointer::operator= in bscore/BSPointerHandleManagerInterface.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

// PathingSpace_4e3890.h puts the destructor in the first virtual slot; the release here calls the fourth.
class PathingSpace
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PathingSpace(TESWorldSpace* a_worldSpace, TESObjectCELL* a_cell);

    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual ~PathingSpace();  // 03

    long          refCount;   // 08
    std::uint32_t unk0C;      // 0C
    void*         space;      // 10
    std::int32_t  spaceType;  // 18
};
static_assert(sizeof(PathingSpace) == 0x20, "PathingSpace size");

template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference on the new object before giving the old one back; the last holder deletes.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (a_rhs != old) {
            // atomic: the count is shared between threads
            if (a_rhs) {
                // the count is shared between threads, so it rises atomically
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            // the count is shared between threads, so it drops atomically
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class Pathing
{
public:
    void Function4db5d0(std::uint32_t a_formID, BSTSmartPointer<PathingSpace>& a_spaceOut);  // compared: 0x4db5d0
};
