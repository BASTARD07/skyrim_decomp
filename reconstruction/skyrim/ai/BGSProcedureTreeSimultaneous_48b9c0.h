// Source exposure: mixed (community declarations; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the array members come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeSimultaneous, BGSProcedureTreeBranch, BGSProcedureTreeSimultaneousExecState, IProcedureTreeExecState: EXE_RTTI STANDIN
// TESCondition, TESCondition::IsTrue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorPackage, ActorPackage::data, AIProcess, Actor, Actor::currentProcess, TESObjectREFR, TESForm, TESQuest, TESCondition::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AIProcess::GetCurrentPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcessContext: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// SimChildEntry, SimChildEntry::field00, SimChildEntry::child08, BGSProcessContext::SetNodeSucceeded, BGSProcessContext::Function48cfd0, ProcessParams, ProcessParams::actor, a_item: GUESS(low); as in merged units
// BGSProcedureTreeSimultaneous::Run, IsWaitingForAll, PackageStamp_48b9c0, AddSorted, Activate, Slot07, IsFinishedAtStart, CanRun, IsRunning: GUESS(low)
// ConditionCheckParams and its members: from the included merged header, labelled there
// ProcessParams::unk10, ProcessParams::unk18, ProcessParams::unk21, PackageInfo_48b9c0, PackageInfo_48b9c0::unk08, BGSProcessContext::state, BGSProcessContext::succeeded, BGSProcessContext::unk11, BGSProcessContext::unk12: GUESS(low)
// children, items, itemCount, flags, unk08, unk18, unk24, Slot00 to Slot09, a_context, a_entry, a_package, a_data, a_params, a_quest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/conditions/ConditionCheckParams_4a6660.h"

class TESForm;
class TESObjectREFR;
class TESQuest;
class BGSProcedureTreeSimultaneous;
class BGSProcessContext;

// A list of conditions.
struct TESCondition
{
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70, declared only

    void* head;  // 00
};

// A running package and its data.
class ActorPackage
{
public:
    TESForm* unk00;  // 00
    void*    data;   // 08
};

class AIProcess
{
public:
    ActorPackage* GetCurrentPackage();  // callee at 0x7220d0, declared only
};

// The base of the forms. Partial view.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A placed object. Partial view: its members are modelled by the bytes they take.
class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// Partial view: only the process.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x60];     // 98
    AIProcess*   currentProcess;  // F8

    ActorPackage* GetCurrentPackage() const;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The package the actor's process runs.
inline ActorPackage* Actor::GetCurrentPackage() const
{
    AIProcess* const process = currentProcess;
    return process->GetCurrentPackage();
}

// The package the procedure belongs to.
struct PackageInfo_48b9c0
{
    std::uint8_t unk00[0x8];  // 00
    TESQuest*    unk08;       // 08
};

struct ProcessParams
{
    TESObjectREFR* GetActorRef() const { return actor; }
    // The quest of the package.
    TESQuest* GetQuest() const { return unk18->unk08; }

    Actor*              actor;       // 00
    std::uint8_t        unk08[0x8];  // 08
    void*               unk10;       // 10
    PackageInfo_48b9c0* unk18;       // 18
    std::uint8_t        unk20;       // 20
    bool                unk21;       // 21
};

class IProcedureTreeExecState;

// What a procedure is run with.
class BGSProcessContext
{
public:
    BGSProcessContext(ProcessParams* a_params, IProcedureTreeExecState* a_state, bool a_unk12) :
        params(a_params), state(a_state), succeeded(false), unk11(false), unk12(a_unk12)
    {}

    void SetNodeSucceeded();  // callee at 0x4965e0, declared only
    // The merged unit BGSProcedureTreeProcedure_48cfd0 views this context as a procedure of its own.
    void Function48cfd0(BGSProcedureTreeSimultaneous* a_item);  // callee at 0x48cfd0, declared only

    ProcessParams*           params;     // 00
    IProcedureTreeExecState* state;      // 08
    bool                     succeeded;  // 10
    bool                     unk11;      // 11
    bool                     unk12;      // 12
};

// The state of one procedure of the tree.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

struct SimChildEntry
{
    explicit SimChildEntry(std::uint32_t a_index) : field00(a_index), child08(nullptr) {}

    std::uint32_t            field00;  // 00
    IProcedureTreeExecState* child08;  // 08
};
static_assert(sizeof(SimChildEntry) == 0x10, "SimChildEntry size");

// The children that run, in the order of their index.
class SimChildArray : public BSTArray<SimChildEntry, BSTArrayHeapAllocator>
{
public:
    // The entry of a child, or kNoIndex.
    std::uint32_t FindChild(std::uint32_t a_index) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (QItems()[i].field00 == a_index) {
                found = i;
            }
        }
        return found;
    }

    // The place of the child with this index, or the place where it belongs.
    std::uint32_t FindPlace(std::uint32_t a_index) const
    {
        std::uint32_t found = kNoIndex;
        if (QSize() == 0) {
            found = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(QSize()) - 1;
            while (low <= high && found == kNoIndex) {
                const std::uint32_t middle = static_cast<std::uint32_t>(low + ((high - low) >> 1));
                const SimChildEntry* const other = QItems() + middle;
                const int order = a_index > other->field00 ? 1 : (a_index < other->field00 ? -1 : 0);
                if (order < 0) {
                    high = static_cast<std::int32_t>(middle) - 1;
                } else if (order == 0) {
                    found = middle;
                } else {
                    low = static_cast<std::int32_t>(middle) + 1;
                }
            }
            if (found == kNoIndex) {
                found = low;
            }
        }
        return found;
    }

    // Puts the entry at its place.
    void AddSorted(const SimChildEntry& a_entry)
    {
        const std::uint32_t place = FindPlace(a_entry.field00);
        if (place != kNoIndex) {
            InsertCopy(place, a_entry);
        }
    }
};

class BGSProcedureTreeSimultaneousExecState : public IProcedureTreeExecState
{
public:
    SimChildArray children;  // 08
};
static_assert(offsetof(BGSProcedureTreeSimultaneousExecState, children) == 0x08, "BGSProcedureTreeSimultaneousExecState::children offset");

// A node of the procedure tree.
class BGSProcedureTreeBranch
{
public:
    virtual void                     Slot00();                                   // 00
    virtual void                     Slot01();                                   // 01
    virtual void                     Slot02();                                   // 02
    virtual void                     Slot03();                                   // 03
    virtual void                     Activate(BGSProcessContext& a_context);     // 04
    virtual void                     Slot05();                                   // 05
    virtual void                     Slot06();                                   // 06
    virtual IProcedureTreeExecState* Slot07();                                   // 07
    virtual bool                     IsFinishedAtStart();                        // 08
    virtual void                     Slot09();                                   // 09
    virtual bool                     CanRun(BGSProcessContext& a_context);       // 0A

    TESCondition condition;  // 08
};

class BGSProcedureTreeSimultaneous : public BGSProcedureTreeBranch
{
public:
    void Run(BGSProcessContext& a_context);  // compared: 0x48b9c0

    // Whether every child is waited for, not only one.
    bool IsWaitingForAll() const { return (flags >> 1) & 1; }

    BGSProcedureTreeBranch** items;       // 10
    std::uint8_t             unk18[0x8];  // 18
    std::uint32_t            itemCount;   // 20
    std::uint32_t            unk24;       // 24
    std::uint32_t            flags;       // 28
};
static_assert(offsetof(BGSProcedureTreeSimultaneous, unk24) == 0x24, "BGSProcedureTreeSimultaneous::unk24 offset");
