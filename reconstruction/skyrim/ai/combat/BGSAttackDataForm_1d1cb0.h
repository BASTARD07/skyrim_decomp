// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// BGSAttackDataForm, BGSAttackDataMap, attackDataMap: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer, IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Resembles momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
// Function1d1cb0, GridHeap, Allocate, g_gridHeap369a810, g_gridHeapState369ac98, GridHeapEnsure_cde810, GetGridHeap, _ptr, gap0C, body: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/BaseFormComponent.h"

// The shared grid-cell heap the game sets up on first use; declared here as this unit reads it.
class GridHeap
{
public:
    void* Allocate(std::size_t a_byteCount, std::uint32_t a_alignment, bool a_aligned);
};

extern GridHeap g_gridHeap369a810;
extern std::uint32_t g_gridHeapState369ac98;
void GridHeapEnsure_cde810(GridHeap* a_heap, std::uint32_t* a_state);

inline GridHeap* GetGridHeap()
{
    if (g_gridHeapState369ac98 != 2) {
        GridHeapEnsure_cde810(&g_gridHeap369a810, &g_gridHeapState369ac98);
    }
    return &g_gridHeap369a810;
}

// Counted object with a virtual table: the reference count sits at 0x08 and the
// deleting path goes through the second virtual slot.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    // slot 1
    virtual void DeleteThis();

    void IncRefCount()
    {
        // the reference count is an interlocked counter
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // the reference count is an interlocked counter; the exchange-add spelling
        // is the one that compares the old value against one
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&_refCount), -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: changed only by the interlocked increment and decrement above
    volatile std::uint32_t _refCount;
    std::uint32_t gap0C;
};

class BGSAttackDataMap : public NiRefObject
{
public:
    static void* operator new(std::size_t a_byteCount) { return GetGridHeap()->Allocate(a_byteCount, 0, false); }

    BGSAttackDataMap();
    virtual ~BGSAttackDataMap();
    virtual void DeleteThis();

    std::uint8_t body[0x38];
};
static_assert(sizeof(BGSAttackDataMap) == 0x48, "attack data map size follows the PDB");

// Intrusive pointer that keeps its target alive and releases the previous one.
class NiPointer
{
public:
    NiPointer& operator=(BGSAttackDataMap* a_rhs)
    {
        BGSAttackDataMap* const old = _ptr;
        if (old == a_rhs) {
            return *this;
        }
        if (a_rhs) {
            a_rhs->IncRefCount();
        }
        _ptr = a_rhs;
        if (old) {
            old->DecRefCount();
        }
        return *this;
    }

    BGSAttackDataMap* _ptr;
};
static_assert(sizeof(NiPointer) == 0x8, "intrusive pointer size");

class BGSAttackDataForm : public BaseFormComponent
{
public:
    virtual ~BGSAttackDataForm();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_rhs);
    void Function1d1cb0();

    NiPointer attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "attack data form size follows the PDB");
