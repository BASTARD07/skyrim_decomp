// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers and CrashLogger names).
// Code origin: drafted from the pinned image listing; the class members follow the cited sibling declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the constructor of NiCloningProcess from the merged gamebryo/nimain/NiAVObject_ee09b0.h; that header writes the end of the two tables as two calls, here they are the destructors of the tables
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_6_f4.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_f4.cpp:283 resembles NiCloningProcess::~NiCloningProcess (found by the origin check; nothing was adapted from it; CC0-1.0)
// BGSParticleObjectCloneTask: EXE_RTTI; the class table of the image has the compared function in slot 05
// BGSParticleObjectCloneTask::ModelHandle, uiFlags, spClone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCloningProcess, cloneMap, processMap, copyType, appendChar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in that merged header
// CloneHashMap, _capacity, _free, _good, _sentinel, _entries, kDefaultCopyType, kDefaultAppendChar, kCloneMapSentinel, kProcessMapSentinel: GUESS(low); the names of that merged header
// CloneTable, table, scale, unk*, kReuseWorldModel, kCloneSharedModel, a_object: GUESS(low)
// Finish, IOTask, ModelEntry, NiAVObject, NiPoint3, NiPointer, Process, Run: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../../bssystem/ModelEntry_965d00.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../world/TES_262530.h"

// The hash table of a map of a cloning process.
template <class V>
class CloneTable
{
public:
    ~CloneTable();  // callee at 0x20ade0 for the clones, at 0x20aea0 for the processed objects

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    const void*   _sentinel;  // 10
    std::uint64_t unk18;      // 18
    void*         _entries;   // 20
};
static_assert(sizeof(CloneTable<bool>) == 0x28, "CloneTable size");

// One of the two maps of a cloning process, from an object to a value.
template <class V>
struct CloneHashMap
{
    std::uint64_t unk00;  // 00
    CloneTable<V> table;  // 08
};

extern const std::uint32_t kDefaultCopyType;
extern const std::uint8_t  kDefaultAppendChar;
extern const std::uint8_t  kCloneMapSentinel;
extern const std::uint8_t  kProcessMapSentinel;

// What a clone of a scene object keeps track of. Its two tables free themselves.
class NiCloningProcess
{
public:
    // Starts with empty tables and the default way to copy names.
    NiCloningProcess()
    {
        cloneMap.table._capacity = 0;
        cloneMap.table._free = 0;
        cloneMap.table._good = 0;
        cloneMap.table._sentinel = &kCloneMapSentinel;
        cloneMap.table._entries = nullptr;
        processMap.table._capacity = 0;
        processMap.table._free = 0;
        processMap.table._good = 0;
        processMap.table._sentinel = &kProcessMapSentinel;
        processMap.table._entries = nullptr;
        copyType = kDefaultCopyType;
        appendChar = kDefaultAppendChar;
        scale.x = scale.y = scale.z = 1.0f;
    }

    CloneHashMap<NiObject*> cloneMap;    // 00
    CloneHashMap<bool>      processMap;  // 30
    std::uint32_t           copyType;    // 60
    char                    appendChar;  // 64
    std::uint16_t           unk66;       // 66
    NiPoint3                scale;       // 68
};
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");

// noinline: own body at 0x19b940; the image calls it out of line from this function
template <>
NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_object);

// Makes the particle object of a temporary effect from its loaded model.
class BGSParticleObjectCloneTask : public IOTask
{
public:
    ~BGSParticleObjectCloneTask() override;  // 00
    void Run() override;                     // 01
    void Finish() override;                  // 02
    bool Process() override;                 // 05, compared: 0x4b0500

    static constexpr std::uint32_t kReuseWorldModel = 1 << 0;
    static constexpr std::uint32_t kCloneSharedModel = 1 << 1;

    ModelEntry*           ModelHandle;  // 18
    std::uint64_t         unk20;        // 20
    std::uint32_t         uiFlags;      // 28
    NiPointer<NiAVObject> spClone;      // 30
};
static_assert(offsetof(BGSParticleObjectCloneTask, spClone) == 0x30, "spClone offset");
