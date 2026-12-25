// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers and CrashLogger names).
// Code origin: drafted from the pinned image listing; the class members follow the cited sibling declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the constructor and the destructor of NiCloningProcess from the merged gamebryo/nimain/NiAVObject_ee09b0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_6_f4.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_f4.cpp:283 resembles NiCloningProcess::~NiCloningProcess (found by the origin check; nothing was adapted from it; CC0-1.0)
// BGSParticleObjectCloneTask: EXE_RTTI; the class table of the image has the compared function in slot 05
// BGSParticleObjectCloneTask::ModelHandle, uiFlags, spClone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCloningProcess, cloneMap, processMap, copyType, appendChar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in that merged header
// CloneHashMap, _capacity, _free, _good, _sentinel, _entries, kDefaultCopyType, kDefaultAppendChar, kCloneMapSentinel, kProcessMapSentinel, fUnk_CleanupCloneList1, fUnk_CleanupCloneList2, a_table: GUESS(low); the names of that merged header
// ModelEntry4b0500, ModelEntry4b0500::data, scale, unk*, kReuseWorldModel, kCloneSharedModel, a_object: GUESS(low)
// IOTask, NiAVObject, NiPoint3, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../world/TES_262530.h"

// One of the two tables of a cloning process.
struct CloneHashMap
{
    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    const void*   _sentinel;  // 18
    std::uint64_t unk20;      // 20
    void*         _entries;   // 28
};
static_assert(sizeof(CloneHashMap) == 0x30, "CloneHashMap size");

extern const std::uint32_t kDefaultCopyType;
extern const std::uint8_t  kDefaultAppendChar;
extern const std::uint8_t  kCloneMapSentinel;
extern const std::uint8_t  kProcessMapSentinel;

void fUnk_CleanupCloneList1(std::uint32_t* a_table) noexcept;
void fUnk_CleanupCloneList2(std::uint32_t* a_table) noexcept;

// What a clone of a scene object keeps track of.
class NiCloningProcess
{
public:
    // Starts with empty tables and the default way to copy names.
    NiCloningProcess()
    {
        cloneMap._capacity = 0;
        cloneMap._free = 0;
        cloneMap._good = 0;
        cloneMap._sentinel = &kCloneMapSentinel;
        cloneMap._entries = nullptr;
        processMap._capacity = 0;
        processMap._free = 0;
        processMap._good = 0;
        processMap._sentinel = &kProcessMapSentinel;
        processMap._entries = nullptr;
        copyType = kDefaultCopyType;
        appendChar = kDefaultAppendChar;
        scale.z = 1.0f;
        scale.y = 1.0f;
        scale.x = 1.0f;
    }

    // Frees the tables.
    ~NiCloningProcess()
    {
        fUnk_CleanupCloneList1(&processMap.unk08);
        fUnk_CleanupCloneList2(&cloneMap.unk08);
    }

    CloneHashMap  cloneMap;    // 00
    CloneHashMap  processMap;  // 30
    std::uint32_t copyType;    // 60
    char          appendChar;  // 64
    std::uint16_t unk65;       // 66
    NiPoint3      scale;       // 68
};
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");

// A loaded model of the model database. Partial view.
struct ModelEntry4b0500
{
    std::uint64_t               unk00[5];  // 00
    NiPointer<NiAVObject> data;      // 28
};
static_assert(offsetof(ModelEntry4b0500, data) == 0x28, "ModelEntry4b0500::data offset");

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

    ModelEntry4b0500*           ModelHandle;  // 18
    std::uint64_t               unk20;        // 20
    std::uint32_t               uiFlags;      // 28
    NiPointer<NiAVObject> spClone;      // 30
};
static_assert(offsetof(BGSParticleObjectCloneTask, spClone) == 0x30, "spClone offset");
