// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body; the detach without the task queue, the constants and the offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:592
// ExtraAttachedArrows3D::DataItem::ReplaceWith, apNew3D, apSource, bReplaced: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// IsTaskPoolRequired, TaskQueueInterface, TaskQueueInterface::QueueNodeDetach: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, parent, DetachChild2, a_child: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Slot02 to Slot37, unk*: GUESS(low); virtual slots and members this unit does not use
// NiRefObject, NiPointer, AutoMemContext: declared in the included headers
// GetTickCount: OBSERVED; the Windows import, declared as in the merged ExtraAttachedArrows3D_18a870.h
// g_taskQueueInterface, kExtraDataContext, scope: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

class BGSProjectile;
class NiNode;

// Only the parent is read. The virtual functions belong to several classes of the family and keep placeholder names.
class NiAVObject : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34();

    std::uint64_t unk10[4];  // 10
    NiNode* parent;          // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
public:
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

class TaskQueueInterface
{
public:
    void QueueNodeDetach(NiAVObject* a_object);  // compared callee: 0x667ad0
};

extern TaskQueueInterface* g_taskQueueInterface;  // rva: 0x3242650

// guess: true when scene changes have to be left to the task queue.
bool IsTaskPoolRequired();  // compared callee: 0x6e49e0

// The Windows clock in milliseconds, an import of the program.
extern "C" __declspec(dllimport) std::uint32_t GetTickCount();

class ExtraAttachedArrows3D
{
public:
    // One arrow that sticks in the object.
    class DataItem
    {
    public:
        bool ReplaceWith(NiAVObject* apNew3D, BGSProjectile* apSource);  // compared: 0x18a750

        NiPointer<NiAVObject> arrow3D;  // 00
        std::uint64_t timeStamp;        // 08
        BGSProjectile* source;          // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "ExtraAttachedArrows3D::DataItem size");
};
