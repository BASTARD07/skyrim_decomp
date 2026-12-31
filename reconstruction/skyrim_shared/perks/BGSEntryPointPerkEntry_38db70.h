// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: GetScriptEventSourceHolder and SendPerkEntryRun from the merged skyrim/magic/ActorMagicCaster_5bfdd0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_1_o2.cpp:920
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointPerkEntry, BGSPerk, ScriptEventSourceHolder, TESPerkEntryRunEvent, SpellItem: EXE_RTTI STANDIN; partial views
// BGSEntryPointFunctionData, BGSEntryPointFunctionDataActivateChoice: from forms/BGSEntryPointFunctionDataActivateChoice_38e810.h, labelled there
// BSTEventSource, SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster, MagicItem, CastingSource, a_spell, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ACTIVATE_FUNCTION, ENTRY_POINT_FUNCTION_TYPE: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); include/BGSEntryPointFunction.h
// AddActivateChoiceFunction, apPerkOwner, aeFunctionType, acArgumentCount, apFunctionArgument, apData: GUESS(low); the names the cited sibling body has for the same handler, a member of BGSEntryPointFunction there and here of the class that merged units such as BGSEntryPointPerkEntry_38de50.h give these handlers
// TESPerkEntryRunEvent::target, TESPerkEntryRunEvent::owner, TESPerkEntryRunEvent::perkID, TESPerkEntryRunEvent::entry: GUESS(low); the merged bsscript/SkyrimVM_9de150.h has the first two the other way round, but the sender puts the owner of the perk second
// Function5cab50, a_unk3, a_unk4: GUESS(low); the function is that of the merged skyrim/magic/MagicCaster_5cab50.h
// kActivateChoice, ChoiceFlag1, kRunImmediately, kReplaceDefault: GUESS(low); values the community headers nest in the two classes, with these names
// g_entryPointActivateArgCount209a1f8, kInstantSource, kNoEntry, TestBit, a_flags, a_bit, SendPerkEntryRun, TESObjectREFR_Events, a_owner, a_perkID, a_entry, holder, event, perkEntryRun, unk*: GUESS(low)
// choices, choice, target, result, entry, perk, i: GUESS(low); locals
// BGSEquipType, equipSlot, BGSEquipSlot, TESDescription, fileOffset, descriptionText: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject, TESFullName, BGSKeywordForm, BGSMenuDisplayObject: from the included headers, labelled there
// hostileCount, avEffectSetting, preloadCount, preloadedItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_301750.h"
#include "../forms/TESBoundObject_2ffd70.h"
#include "../actors/Actor_180a90.h"
#include "../forms/BGSEntryPointFunctionDataActivateChoice_38e810.h"

// The kinds of function a perk entry can run; only the one used here is shown.
enum ENTRY_POINT_FUNCTION_TYPE : std::uint32_t
{
    ACTIVATE_FUNCTION = 2,
};

class BGSEquipSlot;
class EffectSetting;

class BGSPerk : public TESForm
{
};

// The slot that an item is worn in. Partial view: its own slots are left out.
class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};

// Partial view: its own slots are left out.
class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

class MagicItem :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public BGSKeywordForm   // 40
{
public:
    std::uint64_t  unk58[3];         // 58, the effects
    std::int32_t   hostileCount;     // 70
    std::uint32_t  unk74;            // 74
    EffectSetting* avEffectSetting;  // 78
    std::uint32_t  preloadCount;     // 80
    std::uint32_t  unk84;            // 84
    QueuedFile*    preloadedItem;    // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class SpellItem :
    public MagicItem,             // 00
    public BGSEquipType,          // 90
    public BGSMenuDisplayObject,  // A0
    public TESDescription         // B0
{
};

class MagicCaster
{
public:
    bool Function5cab50(MagicItem* a_spell, TESObjectREFR* a_target, void* a_unk3, bool a_unk4);  // callee at 0x5cab50
};

// The kind of function data that adds a choice.
constexpr BGSEntryPointFunctionData::FunctionType kActivateChoice = static_cast<BGSEntryPointFunctionData::FunctionType>(4);

// The caster for magic that works at once, without a hand or the voice.
constexpr MagicSystem::CastingSource kInstantSource = static_cast<MagicSystem::CastingSource>(3);

// Tells whether one bit of a flags word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The bits of the first half of the flags of a choice.
enum ChoiceFlag1 : std::uint32_t
{
    kRunImmediately = 0,
    kReplaceDefault = 1
};

// Tells the scripts of a perk that one of its entries runs.
struct TESPerkEntryRunEvent
{
    NiPointer<TESObjectREFR> target;  // 00
    NiPointer<TESObjectREFR> owner;   // 08
    std::uint32_t            perkID;  // 10
    std::uint16_t            entry;   // 14
};
static_assert(sizeof(TESPerkEntryRunEvent) == 0x18, "TESPerkEntryRunEvent size");

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x38ef00 for TESPerkEntryRunEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESPerkEntryRunEvent>) == 0x58, "BSTEventSource size");

// The events scripts can listen to; only the source used here is shown.
class ScriptEventSourceHolder
{
public:
    ScriptEventSourceHolder();   // callee at 0x1acfc0
    ~ScriptEventSourceHolder();  // run at exit through 0x173f650

    std::uint8_t                         unk000[0x9A0];  // 000
    BSTEventSource<TESPerkEntryRunEvent> perkEntryRun;   // 9A0
    std::uint8_t                         unk9F8[0x948];  // 9F8
};
static_assert(offsetof(ScriptEventSourceHolder, perkEntryRun) == 0x9A0, "ScriptEventSourceHolder::perkEntryRun offset");
static_assert(sizeof(ScriptEventSourceHolder) == 0x1340, "ScriptEventSourceHolder size");

// The only holder, made on first use.
inline ScriptEventSourceHolder* GetScriptEventSourceHolder()
{
    static ScriptEventSourceHolder holder;
    return &holder;
}

namespace TESObjectREFR_Events
{
    // Sends the event that an entry of a perk runs.
    inline void SendPerkEntryRun(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_owner, std::uint32_t a_perkID, std::uint16_t a_entry)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESPerkEntryRunEvent     event{ a_target, a_owner, a_perkID, a_entry };
        holder->perkEntryRun.SendEvent(&event);
    }
}

extern std::uint32_t g_entryPointActivateArgCount209a1f8;  // data at 0x209a1f8

class BGSEntryPointPerkEntry
{
public:
    // The entry number of a choice that belongs to no perk entry.
    static constexpr std::uint16_t kNoEntry = 0xFFFF;

    static void AddActivateChoiceFunction(TESObjectREFR* apPerkOwner, std::uint32_t aeFunctionType, std::uint8_t acArgumentCount, void** apFunctionArgument, BGSEntryPointFunctionData* apData);  // compared: 0x38db70
};
