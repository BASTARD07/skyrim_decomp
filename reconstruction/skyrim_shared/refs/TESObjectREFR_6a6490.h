// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formType, TESObjectCELL, TESWorldSpace, TESObjectREFR, parentCell, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext6a6490: STANDIN SYMBOLS(fo4-pdb)
// TESObjectREFR::Function6a6490 and its parameters, GetTargetRef6d3890, Place6a6330, g_memoryContext_tls_0x768, kCellType, kWorldSpaceType: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class AutoMemContext6a6490
{
public:
    explicit AutoMemContext6a6490(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext6a6490() { g_memoryContext_tls_0x768 = _saved; }

private:
    std::uint32_t _saved;
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");

class TESObjectCELL;
class TESWorldSpace;

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }

    T* ptr;  // 00
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    static constexpr std::uint8_t kCellType = 0x3C;
    static constexpr std::uint8_t kWorldSpaceType = 0x47;

    TESWorldSpace* GetWorldSpace();
    void           GetTargetRef6d3890(NiPointer<TESObjectREFR>& a_out);
    void           Place6a6330(void* a_arg1, void* a_arg2, TESObjectCELL* a_cell, TESWorldSpace* a_world, float a_value, void* a_arg3);

    void Function6a6490(void* a_arg1, void* a_arg2, TESForm* a_destination, float a_value, void* a_arg3);

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");
