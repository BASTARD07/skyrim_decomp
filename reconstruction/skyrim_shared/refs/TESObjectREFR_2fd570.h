// Source exposure: mixed (community headers; the 2013 map and Fallout 4 symbol names; the pinned image listing; Fallout 4 PDB symbols; Skyrim 2013 linker map symbols).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::ConstructAnimationGraph: SYMBOLS(tesv-2013-map)
// TESObjectREFR::ConstructAnimationGraph: SYMBOLS(fo4-pdb)
// TESForm, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, BSTSmartPointer, BShkbAnimationGraph, MemoryManager, MemoryManager::GetSingleton, MemoryManager::Allocate, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::InitSingleton, MemoryManager::singleton, MemoryManager::initState, BShkbAnimationGraph::BShkbAnimationGraph, a_arg2, unk08, unk0C, unk00C, unk010, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    static MemoryManager* GetSingleton()
    {
        if (initState != 2) {
            InitSingleton(&singleton, &initState);
        }
        return &singleton;
    }

    static void InitSingleton(MemoryManager* a_singleton, std::int32_t* a_state);

    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    void  Deallocate(void* a_mem, bool a_alignmentRequired);

    static MemoryManager         singleton;
    static std::int32_t           initState;

    std::uint8_t unk00[0x10];
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_ptr)
    {
        T* old = ptr;
        if (a_ptr != old) {
            if (a_ptr) {
                a_ptr->IncRef();
            }
            ptr = a_ptr;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* get() const { return ptr; }

    T* ptr;  // 00
};

class TESObjectREFR;

class BShkbAnimationGraph
{
public:
    BShkbAnimationGraph(TESObjectREFR& a_ref, bool a_arg2);
    virtual ~BShkbAnimationGraph();

    // interlocked reference count update, as the engine does
    void IncRef() { _InterlockedIncrement(&refCount); }
    // interlocked reference count update, as the engine does
    long DecRef() { return _InterlockedDecrement(&refCount); }

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::GetSingleton()->Allocate(a_size, 0x10, true);
    }

    static void operator delete(void* a_ptr)
    {
        MemoryManager::GetSingleton()->Deallocate(a_ptr, true);
    }

    volatile long refCount;        // 008
    std::uint32_t unk00C;          // 00C
    std::uint8_t  unk010[0x240];   // 010
};
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink, public IAnimationGraphManagerHolder
{
public:
    bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
