// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, NiPSysModifier: EXE_RTTI
// BSPSysScaleModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, ~NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSPSysScaleModifier::CopyMembers, pad0C, NiPSysModifier::pad10, scaleData: GUESS(low); the class is named CopyMembers after the base call it makes
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened for this unit, but the body has the same shape (decrement, then DeleteThis at zero). NiRefObject::IncRefCount resembles sibling bodies (CC0-1.0), which were not opened. The layout and NiPointer assignment follow the matched units BSPSysScaleModifier_1003860 and BSPSysScaleModifier_1003c80 in this folder.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class NiCloningProcess;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          pad0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const ptr = a_rhs._ptr;
        if (old != ptr) {
            if (ptr) {
                ptr->IncRefCount();
            }
            _ptr = ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr{ nullptr };  // 0
};

class NiPSysModifier : public NiRefObject
{
public:
    NiPSysModifier();
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t pad10[0x20];  // 10
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysScaleModifier* CreateClone(NiCloningProcess& a_cloning);  // compared: 0x1003760

    NiPointer<NiRefObject> scaleData;  // 30
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier size");
static_assert(offsetof(BSPSysScaleModifier, scaleData) == 0x30, "BSPSysScaleModifier::scaleData offset");
