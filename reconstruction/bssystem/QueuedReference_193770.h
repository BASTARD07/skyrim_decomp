// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations follow the cited sibling bodies, the community headers and merged units; offsets, sizes and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QueuedHandleArray::operator[] (merged unit bssystem/BSQueuedResourceCollection_152ad0.h); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:1321
// QueuedReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, bases are left out
// BackgroundClone, DoRequestHandles, CreateAnimationGraph, PopulateProjectToLoadArray, QueueModels, UseDistant3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hRef, spCloned3D, uiModelHandleIndex, HandleA, aspHolder, arRef, apObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedHandle, QueuedHandleArray, entry, inlineCapacity, heapItems, inlineItems, count: GUESS(low); names of merged units of this project
// memoryContext: GUESS(low)
// IsReady, kNoModel, ReferencePtr, Unk01 to Unk19, unk00, unk04, unk08, unk10, unk1C, unk8C, unk90, unk2C4, unk2D0, unk2D8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiAVObject_193770.h"
#include "../skyrim_shared/refs/TESObjectREFR_180a90.h"
#include "../bsmain/TaskQueueInterface_65b1f0.h"
#include "ModelEntry_193770.h"

template <>
NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_rhs);  // callee at 0x19b940

using ReferencePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct QueuedHandle
{
    ModelEntry*   entry;  // 00
    std::uint64_t unk08;  // 08
};

// An array that keeps up to N items in place and takes a larger number from the heap.
template <std::uint32_t N>
struct QueuedHandleArray
{
    // One item; a negative capacity marks the items as kept in place.
    const QueuedHandle& operator[](std::uint32_t a_index) const
    {
        const QueuedHandle* items = inlineCapacity < 0 ? inlineItems : heapItems;
        return items[a_index];
    }

    std::int32_t  inlineCapacity;  // 00
    std::uint32_t unk04;           // 04
    union
    {
        QueuedHandle* heapItems;       // 08
        QueuedHandle  inlineItems[N];  // 08
    };
    std::uint32_t count;  // 28
};

// A reference whose model is loaded in the background. Partial view: the slots of its bases are listed here, the bases are left out.
class QueuedReference
{
public:
    virtual ~QueuedReference();       // 00
    virtual void Unk01();             // 01
    virtual void Unk02();             // 02
    virtual void Unk03();             // 03
    virtual void Unk04();             // 04
    virtual void Unk05();             // 05
    virtual void Unk06();             // 06
    virtual void Unk07();             // 07
    virtual void Unk08();             // 08
    virtual void Unk09();             // 09
    virtual void Unk0A();             // 0A
    virtual void Unk0B();             // 0B
    virtual void Unk0C();             // 0C
    virtual void Unk0D();             // 0D
    virtual void DoRequestHandles();  // 0E, compared: 0x1938b0
    virtual void Unk0F();             // 0F
    virtual void Unk10();             // 10
    virtual void Unk11();             // 11
    virtual void Unk12();             // 12
    virtual void QueueModels();       // 13
    virtual void Unk14();             // 14
    virtual void UseDistant3D();      // 15
    virtual void Unk16();             // 16
    virtual void Unk17();             // 17
    virtual bool BackgroundClone();   // 18, compared: 0x193770
    virtual void Unk19();             // 19

protected:
    void CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder);                      // callee at 0x194880
    bool PopulateProjectToLoadArray(const TESObjectREFR& arRef, const NiAVObject* apObject);  // callee at 0x1942d0

    static constexpr std::uint32_t kNoModel = 0xFFFFFFFF;

    std::uint64_t         unk08;               // 008
    std::uint64_t         unk10;               // 010
    std::uint32_t         memoryContext;       // 018
    std::uint32_t         unk1C[15];           // 01C
    QueuedHandleArray<2>  HandleA;             // 058
    std::uint32_t         uiModelHandleIndex;  // 088
    std::uint32_t         unk8C;               // 08C
    std::uint64_t         unk90[70];           // 090
    ObjectRefHandle       hRef;                // 2C0
    std::uint32_t         unk2C4;              // 2C4
    NiPointer<NiAVObject> spCloned3D;          // 2C8
    std::uint64_t         unk2D0;              // 2D0
    std::uint64_t         unk2D8;              // 2D8
};
static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference size");
