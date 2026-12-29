// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations and sibling locations through the included headers).
// Code origin: the function and TrapTargetEntry are original, from the pinned image listing; the entry classes and their constructors are adapted from the merged unmapped/support/TargetEntry_3f6c90.h and skyrim_shared/forms/BGSZoneTargetListener_3f7b30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the TargetEntry, bhkTTNode and handle classes with their constructors, from unmapped/support/TargetEntry_3f6c90.h; TrapTargetEntry::operator new, after ZoneEntry::operator new of skyrim_shared/forms/BGSZoneTargetListener_3f7b30.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:16895 resembles TargetEntry::TargetEntry (cited as in the merged TargetEntry_3f6c90.h; not opened; nothing was adapted from it)
// TrapEntry, ZoneEntry, TrapTargetEntry, TargetEntry, bhkTTNode, BSPointerHandle, BSUntypedPointerHandle, TESObjectREFR: EXE_RTTI STANDIN; base classes as the image's type information gives them
// GetOrCreateTarget, Find, targets, a_target, a_owner, a_flags, a_created, a_key, a_size, a_memory: GUESS(low)
// Slot01, Slot02, first, second, status, bits, next, owner, key, unk28, entry: GUESS(low); as in the merged TargetEntry_3f6c90.h where it has them
// flags: GUESS(low); after its use at 0x3f6e60. The merged TargetEntry_3f6c90.h calls it refCount, where it is only set to zero
// WatchStart, WatchStart::ticks, Restart, watchStart: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h; Unlockce43d0: from bscore/Unlockce43d0.h; hkVector4: from bshavok/hkVector4_b06940.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bscore/Unlockce43d0.h"
#include "../../bshavok/hkVector4_b06940.h"

class TESObjectREFR;

// A number that stands for an object; zero stands for nothing.
// The handle, bhkTTNode and TargetEntry are declared again because in the merged TargetEntry_3f6c90.h a handle has no
// starting value and the constructor of TargetEntry has no visible body. That header gives the handle five age bits; the six here
// are those of the handle in the CrashLogger name of 0x3f7860.
template <int IndexBits, int AgeBits>
class BSUntypedPointerHandle
{
public:
    // Stands for nothing yet.
    BSUntypedPointerHandle() : bits(0) {}

    std::uint32_t bits;  // 00
};

template <class T, class Handle = BSUntypedPointerHandle<20, 6>>
class BSPointerHandle : public Handle
{};

// An entry of a list that belongs to a key. Its constructor assigns the members in its body, where the merged TargetEntry_3f6c90.h
// initialises two of them.
template <class Key>
class bhkTTNode
{
public:
    // Keeps the key and the owner; it is in no list yet.
    bhkTTNode(Key a_key, void* a_owner)
    {
        key = a_key;
        owner = a_owner;
        flags = 0;
        next = nullptr;
    }
    virtual ~bhkTTNode();  // 00

    std::uint32_t flags;  // 08
    bhkTTNode*    next;      // 10
    void*         owner;     // 18
    Key           key;       // 20
};

// What is remembered about one target.
class TargetEntry : public bhkTTNode<BSPointerHandle<TESObjectREFR>>
{
public:
    // Both vectors and the status start at zero. The merged TargetEntry_3f6c90.cpp compares it out of line.
    TargetEntry(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner) :
        bhkTTNode(a_target, a_owner),
        first(0.0f, 0.0f, 0.0f, 0.0f),
        second(0.0f, 0.0f, 0.0f, 0.0f),
        status(0)
    {
    }
    ~TargetEntry() override;  // 00
    virtual void Slot01();    // 01
    virtual void Slot02();    // 02

    // The entry of a target in the list that starts here, or null.
    TargetEntry* Find(const BSPointerHandle<TESObjectREFR>& a_target)
    {
        TargetEntry* entry = this;
        while (entry && entry->key.bits != a_target.bits) {
            entry = static_cast<TargetEntry*>(entry->next);
        }
        return entry;
    }

    std::uint64_t unk28;   // 28
    hkVector4     first;   // 30
    hkVector4     second;  // 40
    std::uint32_t status;  // 50
};
static_assert(offsetof(TargetEntry, first) == 0x30, "TargetEntry::first offset");
static_assert(offsetof(TargetEntry, status) == 0x50, "TargetEntry::status offset");
static_assert(sizeof(TargetEntry) == 0x60, "TargetEntry size");

// The tick of the performance counter at which something began. It begins when it is made and can begin again.
struct WatchStart
{
    WatchStart() { Restart(); }

    void Restart() { ticks = Unlockce43d0::Functionce43d0(); }

    std::int64_t ticks;  // 00
};

// What a trap remembers about one target.
class TrapTargetEntry : public TargetEntry
{
public:
    // NOTE: original starts the watch twice, one time right after the other.
    TrapTargetEntry(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner) :
        TargetEntry(a_target, a_owner)
    {
        watchStart.Restart();
    }
    ~TrapTargetEntry() override;  // 00
    void Slot01() override;       // 01
    void Slot02() override;       // 02

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, alignof(hkVector4), true); }
    static void  operator delete(void* a_memory);  // callee at 0x3f7810

    WatchStart watchStart;  // 60
};
static_assert(offsetof(TrapTargetEntry, watchStart) == 0x60, "TrapTargetEntry::watchStart offset");
static_assert(sizeof(TrapTargetEntry) == 0x70, "the size the allocation asks for");

// One zone and the list of what is in it. Declared again because the merged BGSZoneTargetListener_3f7b30.h gives the
// list no element type.
class ZoneEntry : public bhkTTNode<BSPointerHandle<TESObjectREFR>>
{
public:
    ~ZoneEntry() override;  // 00

    TargetEntry* targets;  // 28
};
static_assert(offsetof(ZoneEntry, targets) == 0x28, "ZoneEntry::targets offset");
static_assert(sizeof(ZoneEntry) == 0x30, "ZoneEntry size");

// The zone of a trap. Declared again because the merged TrapEntry_405e60.h has neither the base classes nor the targets' types.
// The CrashLogger name of the function is TrapTargetEntry::Create; the object it works on holds the list, so it is
// presumably the trap's zone and not a target.
class TrapEntry : public ZoneEntry
{
public:
    ~TrapEntry() override;  // 00

    // Finds the entry of a target, or puts a new one in front of the list; tells which of the two it did.
    TargetEntry* GetOrCreateTarget(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner, std::uint32_t a_flags, bool& a_created);  // compared: 0x3f6e60
};
static_assert(sizeof(TrapEntry) == 0x30, "TrapEntry size");
