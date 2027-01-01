// Source exposure: mixed (sibling sources, community headers; CrashLogger PDB names; the pinned image listing; sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing, with the reference-release body attributed to CommonLibSSE-NG as stated below; names as labelled below
// NiPointer::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier, NiPSysModifier: EXE_RTTI
// BSPSysScaleModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24); the clone calls the base implementation
// NiRefObject, ~NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// pad0C, NiPSysModifier::pad10, scaleData: GUESS(low); the clone copies the member at 0x30
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened for this unit, but the body has the same shape (decrement, then DeleteThis at zero). NiRefObject::IncRefCount resembles sibling bodies (CC0-1.0), which were not opened. The pointer assignment is adapted in gamebryo/nimain/NiPointer_194880.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiPointer_194880.h"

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
