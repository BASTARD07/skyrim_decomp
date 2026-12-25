// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, FO4 PDB hints).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:646
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_4_o2.cpp:322
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// AIProcess::AddQueuedItem, AIProcess::apActor, AIProcess::aQueueEquip, AIProcess::apObject, AIProcess::arParams: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedItem, next, object, equipParams, queuedFiles, equip, ObjectEquipParams, extraDataList, count, equipSlot, unk18, playEquipSounds, forceEquip, showMessage, unk23, unk24: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData, itemstoEquipUnequip, AIProcess::middleLow, AIProcess::middleHigh, ExtraDataList, BGSEquipSlot, TESBoundObject, QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// QueuedItem::PreloadModels: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectEquipParams::ObjectEquipParams, QueuedItem::QueuedItem: GUESS(low); the values follow the listing and the cited body
// AutoMemContext, MemoryManager, NiRefObject, NiPointer: declared in the included headers
// MiddleHighProcessData::gap000, a_actor, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class Actor;
class BGSEquipSlot;
class ExtraDataList;
class TESBoundObject;

// Files being loaded for an entry; only its reference count matters here.
class QueuedFile : public NiRefObject
{
};

// How an object is to be put on or taken off.
struct ObjectEquipParams
{
    // Starts with one object, no slot, and messages shown.
    ObjectEquipParams() :
        extraDataList(nullptr), count(1), equipSlot(nullptr), unk18(nullptr), playEquipSounds(false), forceEquip(false),
        showMessage(true), unk23(false), unk24(false)
    {
    }

    ExtraDataList*      extraDataList;    // 00
    std::int32_t        count;            // 08
    const BGSEquipSlot* equipSlot;        // 10
    void*               unk18;            // 18
    bool                playEquipSounds;  // 20
    bool                forceEquip;       // 21
    bool                showMessage;      // 22
    bool                unk23;            // 23
    bool                unk24;            // 24
};
static_assert(sizeof(ObjectEquipParams) == 0x28, "ObjectEquipParams size");

// An object that waits to be put on or taken off.
class QueuedItem
{
public:
    // Starts empty.
    QueuedItem() :
        next(nullptr), object(nullptr), equip(false)
    {
    }

    // Takes the memory for an entry from the game's allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void PreloadModels(Actor* a_actor);  // 0x734400

    QueuedItem*           next;         // 00
    TESBoundObject*       object;       // 08
    ObjectEquipParams     equipParams;  // 10
    NiPointer<QueuedFile> queuedFiles;  // 38
    bool                  equip;        // 40
};
static_assert(sizeof(QueuedItem) == 0x48, "QueuedItem size");

struct MiddleLowProcessData;

struct MiddleHighProcessData
{
    std::uint8_t gap000[0x188];        // 000
    QueuedItem*  itemstoEquipUnequip;  // 188
};
static_assert(offsetof(MiddleHighProcessData, itemstoEquipUnequip) == 0x188, "MiddleHighProcessData::itemstoEquipUnequip offset");

class ActorProcess
{
public:
    void AddQueuedItem(Actor* apActor, bool aQueueEquip, TESBoundObject* apObject, ObjectEquipParams& arParams);  // compared: 0x720f80

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
