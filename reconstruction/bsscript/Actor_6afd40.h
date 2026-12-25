// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing before the cited sibling uses of the equip event were read; the call of TESObjectREFR_Events::SendEquip was then taken from them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_6_f4.cpp:81 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the copy constructor of NiPointer for a reference follows AttachedReference in the merged bscore/CountedReference.h; f4blk_140170000_4_o2.cpp:902 has the same steps
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:71 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbea80.cpp:881
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dc0ea0.cpp:514
// TESObjectREFR_Events, TESObjectREFR_Events::SendEquip, arspActor, auiBaseObjectFormID, ausUniqueID, auiOriginalRefrFormID, abEquipped: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Attach, a_pointer: GUESS(low); the first as in the merged bscore/CountedReference.h
// ActorEquipManager, ActorEquipManager::UnequipObject, BGSEquipSlot, ScriptEventSourceHolder, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace, a_arg1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESEquipEvent, TESEquipEvent::actor, TESEquipEvent::baseObject, TESEquipEvent::originalRefr, TESEquipEvent::uniqueID, TESEquipEvent::equipped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::equipEvent, a_itemCount, a_itemExtra, g_equipMgr31a42f8: GUESS(low)
// From the included headers, labelled there: TESForm, TESObjectREFR, ExtraDataList, Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); BSTEventSource, BSTEventSink (bscore/BSTEventSource_6afd40.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSTEventSource_6afd40.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class BGSEquipSlot;

// Takes one more reference to an object and stores the pointer to it; the step AttachedReference::Attach of the merged
// bscore/CountedReference.h makes.
template <class T>
inline void Attach(NiPointer<T>& a_pointer, T* a_object)
{
    if (a_object) {
        a_object->IncRefCount();
    }
    a_pointer._ptr = a_object;
}

// The copy constructor that this image uses for a reference: it sets the pointer and then attaches it, as the pointer of the merged
// bsscript/ScriptEventSourceHolder_409900.h does for the other events. The one of gamebryo/nimain/NiPointer.h leaves out the second step.
template <>
inline NiPointer<TESObjectREFR>::NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
{
    Attach(*this, a_rhs._ptr);
}

// Sent when an actor puts an item on or takes it off.
struct TESEquipEvent
{
    NiPointer<TESObjectREFR> actor;         // 00
    std::uint32_t            baseObject;    // 08
    std::uint32_t            originalRefr;  // 0C
    std::uint16_t            uniqueID;      // 10
    bool                     equipped;      // 12
};
static_assert(sizeof(TESEquipEvent) == 0x18, "TESEquipEvent size");

// The game's event sources. Partial view: only the one for equip events is named.
class ScriptEventSourceHolder
{
public:
    std::uint64_t                 unk000[143];  // 000
    BSTEventSource<TESEquipEvent> equipEvent;   // 478
};
static_assert(offsetof(ScriptEventSourceHolder, equipEvent) == 0x478, "ScriptEventSourceHolder::equipEvent offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Tells the listeners that an actor put an item on or took it off.
    inline void SendEquip(const NiPointer<TESObjectREFR>& arspActor, std::uint32_t auiBaseObjectFormID, std::uint16_t ausUniqueID, std::uint32_t auiOriginalRefrFormID, bool abEquipped)
    {
        ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
        const TESEquipEvent event{ arspActor, auiBaseObjectFormID, auiOriginalRefrFormID, ausUniqueID, abEquipped };
        holder->equipEvent.SendEvent(event);
    }
}

// No data members: partial view.
class ActorEquipManager
{
public:
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotToReplace);  // callee at 0x6dcb00
};

extern ActorEquipManager* g_equipMgr31a42f8;  // rva: 0x31a42f8
