// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343
// AutoMemContext, BSIntrusiveRefCounted, BSQueuedResourceCollection, BSStaticStringT, BSTSmartPointer, IAnimationGraphManagerLoadingTask, IO_TASK_PRIORITY, NiAVObject, NiPointer, TESForm, TESObjectREFR: from the included headers, labelled there
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::CreateAnimationGraph, aspHolder, ProjectToLoadA, LoadBipedAnimationGraphs, aspReference, apProjects, auiProjectCount, aePriority, spReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AnimationSystemUtils, QueuedReferenceAnimationTask, IAnimationGraphManagerLoadingTask, BSModelDB::QueuedHandles, TESModelDB::TESQueuedHandles, QueuedModel, BShkbHkxDB::QueuedHandles: EXE_RTTI; the bases as in the run-time type information of the image
// BipedAnim, root, objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// kPartCount, kMemoryContext, kProjectCount, kPriority, unk*: GUESS(low)
// DBTraits: EXE_RTTI; the template between the collections and their base, partial view
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nianimation/IAnimationGraphManagerLoadingTask_194880.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

class BGSTextureSet;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

// One part of a body.
struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiAVObject*                        partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60
    std::uint64_t                      unk68;          // 68
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim : public BSIntrusiveRefCounted  // 0000
{
public:
    static constexpr std::uint32_t kPartCount = 42;

    ~BipedAnim();  // callee at 0x217d30

    void LoadBipedAnimationGraphs();  // callee at 0x21a1e0

    std::uint32_t unk0004;                      // 0004
    void*         root;                         // 0008
    BIPOBJECT     objects[kPartCount];          // 0010
    BIPOBJECT     bufferedObjects[kPartCount];  // 13C0
    std::uint32_t actorRef;                     // 2770
    std::uint32_t unk2774;                      // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "a biped is freed as 0x2778 bytes");

namespace AnimationSystemUtils
{
    // Loads the animation projects of a reference.
    class QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask
    {
    public:
        QueuedReferenceAnimationTask(const NiPointer<TESObjectREFR>& aspReference, const BSStaticStringT<260>* apProjects, std::uint32_t auiProjectCount, IO_TASK_PRIORITY aePriority);  // callee at 0x546620

        NiPointer<TESObjectREFR> spReference;  // 2D0
    };
    static_assert(sizeof(QueuedReferenceAnimationTask) == 0x2D8, "QueuedReferenceAnimationTask size");
}

namespace BSModelDB
{
    struct DBTraits;

    // Partial view: the entries are left as numbers.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        std::uint64_t unk58;  // 58
        std::uint64_t unk60;  // 60
        std::uint64_t unk68;  // 68
        std::uint64_t unk70;  // 70
        std::uint64_t unk78;  // 78
        std::uint64_t unk80;  // 80
    };
}

namespace TESModelDB
{
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    };
    static_assert(sizeof(TESQueuedHandles) == 0x88, "TESQueuedHandles size");
}

class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    std::uint32_t unk88;  // 88
};

// A reference whose model is loaded in the background. Partial view; most of its virtual functions are left out.
class QueuedReference : public QueuedModel
{
public:
    // Loads the animation graphs of a reference that has none yet, and those of its body parts.
    void CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder);  // compared: 0x194880

    BSStaticStringT<260> ProjectToLoadA[2];  // 090
};
static_assert(offsetof(QueuedReference, ProjectToLoadA) == 0x90, "QueuedReference::ProjectToLoadA offset");
