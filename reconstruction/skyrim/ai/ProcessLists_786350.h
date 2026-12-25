// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the fields, tests and order the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessLists::RequestHighestDetectionLevelAgainstActor from the cited CC0 sibling; HandleManager18ff80 from skyrim_shared/saveload/HandleManager18ff80_442be0.h; BSTArray from skyrim/ai/ProcessLists_7861a0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:463
// ProcessLists::RequestHighestDetectionLevelAgainstActor: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists, highActorHandles, a_actor, DetectionState, level, unk14, unk15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, size, _data, _capacity, _size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); as in the merged unit HandleManager18ff80_442be0.h
// a_losCount, kLowestLevel, unk00, unk0C, refCount, g_actor31df300, g_playerHandle3230774: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (the body is that of the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the body is that of the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; MIT)
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorHandle, DETECTION_PRIORITY, TESForm, TESObjectREFR and their bases: declared and labelled in skyrim_shared/actors/Actor_675110.h and the headers it includes
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_675110.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// What one actor knows of another.
class DetectionState : public NiRefObject
{
public:
    std::int32_t level;  // 10
    std::uint8_t unk14;  // 14
    bool         unk15;  // 15
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

extern Actor*      g_actor31df300;         // rva: 0x31df300
extern ActorHandle g_playerHandle3230774;  // rva: 0x3230774

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The CommonLibSSE-NG array shape: the storage pointer lives in the allocator base.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class ProcessLists
{
public:
    std::int32_t RequestHighestDetectionLevelAgainstActor(Actor* a_actor, std::uint32_t& a_losCount);  // compared: 0x786350

    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
