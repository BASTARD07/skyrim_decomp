// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched units 0xf98230 (reconstruction/gamebryo/nianimation/NiFloatController_f98230.cpp) and 0xfc0930 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0930.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierFloatCtlr, NiPSysModifierCtlr, NiSingleInterpController, NiFloatInterpolator, NiInterpolator, NiFloatData, NiObject, NiStream: EXE_RTTI
// NiPSysModifierFloatCtlr::LinkObject, NiStream::GetObjectFromLinkID, NiStream::nifMaxVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x19, the slot both compared functions occupy; this unit declares it on the stand-in NiPSysModifierCtlr
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, keys, interpolator, pad0C, unk10, unk50, unk000: GUESS(low)
// Adapted bodies: the reference-count helpers and NiPointer assignment follow the matched unit 0xf98230 (reconstruction/gamebryo/nianimation/NiFloatController_f98230.h), whose header names the community bodies they resemble.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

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

class NiObject : public NiRefObject
{
};

class NiFloatData : public NiObject
{
};

class NiInterpolator : public NiObject
{
};

class NiFloatInterpolator : public NiInterpolator
{
public:
    explicit NiFloatInterpolator(NiFloatData* keys);

    std::uint8_t unk10[0x30 - 0x10];
};
static_assert(0x30 == sizeof(NiFloatInterpolator), "key-based interpolator size");

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 0
};

class NiStream
{
public:
    NiObject* GetObjectFromLinkID();

    std::uint8_t  unk000[0x100];  // 000
    std::uint32_t nifMaxVersion;  // 100
};

class NiPSysModifierCtlr : public NiObject
{
public:
    virtual void LinkObject(NiStream& a_stream);  // the real slot is further down the table; only this one is declared

    std::uint8_t              unk10[0x38];   // 10
    NiPointer<NiInterpolator> interpolator;  // 48, from NiSingleInterpController
    std::uint8_t              unk50[0x10];   // 50
};
static_assert(offsetof(NiPSysModifierCtlr, interpolator) == 0x48, "the single interpolator");

class NiPSysModifierFloatCtlr : public NiPSysModifierCtlr
{
public:
    void LinkObject(NiStream& a_stream) override;
};
