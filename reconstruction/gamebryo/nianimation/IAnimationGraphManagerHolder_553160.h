// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled. The counted pointer follows the solved unit bsscript/Actor_a01990.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:228
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_8_f4.cpp:392
// Adapted bodies: the destructor of BSTSmartPointer, from reconstruction/bsscript/Actor_a01990.h; f4g_142796430.cpp:121 has the same one, f4blk_141600000_8_f4.cpp:392 only gave the name Load.
// IAnimationGraphManagerHolder, GetAnimationGraphManagerImpl, NotifyAnimationGraph, a_eventName, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphManager, BSTSmartPointer, boundChannels, bumpedChannels, graphs, subManagers, variableCache, updateLock, dependentManagerLock, activeGraph, generateDepth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the arrays, the cache and the locks are kept as plain words here
// BSAnimationGraphManager::BSAnimationGraphManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, ptr: GUESS(low); as in bsscript/Actor_a01990.h
// LoadAnimationGraphManager, Load, IAnimationStreamRead, arReadFrom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, a_flag, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString;

// Partial view of the stream the graphs are read from: the slots up to the one used here, which reads a flag.
class IAnimationStreamRead
{
public:
    virtual void Unk_00();              // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06
    virtual void Unk_07(bool& a_flag);  // 07
};

// Partial view of the graph manager: its size and its reference count.
class BSAnimationGraphManager
{
public:
    BSAnimationGraphManager();           // callee at 0xbbffd0
    virtual ~BSAnimationGraphManager();  // 00, callee at 0xbc0280

    void Load(IAnimationStreamRead& arReadFrom);  // callee at 0xbc1230

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long refCount;              // 08
    std::uint32_t unk0C;                 // 0C
    std::uint64_t boundChannels[3];      // 10
    std::uint64_t bumpedChannels[3];     // 28
    std::uint64_t graphs[3];             // 40
    std::uint64_t subManagers[3];        // 58
    std::uint64_t variableCache[6];      // 70
    std::uint64_t updateLock;            // A0
    std::uint64_t dependentManagerLock;  // A8
    std::uint32_t activeGraph;           // B0
    std::uint32_t generateDepth;         // B4
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x8, "refCount offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");

template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : ptr(nullptr) {}

    // Drops the reference and deletes the object with the last one.
    ~BSTSmartPointer()
    {
        T* object = ptr;
        // intrinsic: the count is shared between threads, so it changes atomically
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<BSAnimationGraphManager>) == 0x8, "BSTSmartPointer size");

// Partial view: the slots up to the one used here.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                             // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                 // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02

    // Reads the saved graph manager.
    bool LoadAnimationGraphManager(IAnimationStreamRead& arReadFrom) const;  // compared: 0x553160
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");
