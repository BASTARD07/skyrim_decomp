// Source exposure: mixed (community declarations; FNV sibling; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// Adapted bodies: none known. The origin check reports ContextGuard::ContextGuard as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:11952 (CC0-1.0) and ContextGuard::~ContextGuard as similar to momusdigital/f3_decomp@f5bac1b5 src/bsaudio/bsaudio.cpp:168 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:11952 resembles ContextGuard::ContextGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsaudio/bsaudio.cpp:168 resembles ContextGuard::~ContextGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// Character, TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::DamageObject, TESObjectREFR::GetFullLODRef, TESObjectREFR::SetFullLODRef, TESObjectREFR::GetSequencer, TESObjectREFR::QCanUpdateSync, TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESObjectREFR::UpdateInDialogue, TESObjectREFR::GetExclusiveBranch, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::SetActorCause, TESObjectREFR::GetActorCause, TESObjectREFR::GetStartingAngle, TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition, TESObjectREFR::UpdateRefLight, TESObjectREFR::RemoveItem, TESObjectREFR::AddWornItem, TESObjectREFR::DoTrap1, TESObjectREFR::DoTrap2, TESObjectREFR::AddObjectToContainer, InventoryChanges::InitScripts, TESActorBaseData::GetLevel, MemoryManager::Allocate, a_size, a_aligned, a_count, a_arg3, a_level, a_arg4, a_arg5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, BGSLocation, NiPoint3, TESObjectCELL, TESTopicInfo, BGSAnimationSequencer, BGSKeyword, TESPackage, BGSScene, DialogueResponse, BGSDialogueBranch, ActorCause, ExtraDataList, TrapData, TrapEntry, TargetEntry, TESActorBase, TESActorBaseData, TESLevItem, TESLeveledList, InventoryChanges, ObjectRefHandle, ITEM_REMOVE_REASON: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::AddDeathItems, owner, conditional, healthMult: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Functioncde810, ExtraDataList::GetInvChanges_672b90, BaseExtraList_672b90, BSReadWriteLock_672b90, g_memoryManager, g_memoryInitState, g_tlsMemoryContext, ContextGuard, ContainerItemExtra, ContainerItemExtra::Function155ef0, ContainerItemExtra::Function156060, CalcedObject, CalcedList, CalcedList::Functionce11f0, CalcedListSubObj, CalcedListSubObj::Functionce0970, CalcedListSubObj::Functionce09f0, CalcedListSubObj::Functionce0ca0, CalcedListCallbackBase, CalcedListCallback, ExtraDataList::Function157420, ExtraDataList::Function160760, TESLeveledList::Function1e90f0, vftable, presence, writerThread, lock, extraData, unk00, unk04, unk08, unk0C, unk10, unk14, unk20, unk30, unk40, unk48, unk50, unk70, unk90, unk98, saved, form, count, extra, data, capacity, subObj, size, list, a_ctx, a_state, a_align, a_ptr, a_list, a_form, a_cb, a_arg2, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class BGSLocation;
class TESObjectCELL;
class TESTopicInfo;
class BGSAnimationSequencer;
class BGSKeyword;
class TESPackage;
class BGSScene;
class DialogueResponse;
class BGSDialogueBranch;
class ActorCause;
class TrapData;
class TrapEntry;
class TargetEntry;
class InventoryChanges;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct ObjectRefHandle
{
    std::uint32_t handle;
};

enum class ITEM_REMOVE_REASON : std::int32_t;

extern __declspec(thread) std::uint32_t g_tlsMemoryContext;

// guess: RAII guard that sets and restores the per-thread memory context tag.
struct ContextGuard
{
    std::uint32_t saved;

    // guess: saves the previous TLS context tag and installs a_ctx.
    explicit ContextGuard(std::uint32_t a_ctx)
        : saved(g_tlsMemoryContext)
    {
        g_tlsMemoryContext = a_ctx;
    }

    // guess: restores the saved TLS context tag.
    ~ContextGuard()
    {
        g_tlsMemoryContext = saved;
    }
};

struct MemoryManager
{
    void Functioncde810(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryInitState;

struct BaseExtraList_672b90
{
    void* vftable;   // 00
    void* data;      // 08
    void* presence;  // 10
};

struct BSReadWriteLock_672b90
{
    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};

class ExtraDataList
{
public:
    ExtraDataList();
    void Function160760(std::uint16_t a_count);
    InventoryChanges* GetInvChanges_672b90();

    // guess: allocates an ExtraDataList from the engine memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryInitState != 2)
        {
            g_memoryManager.Functioncde810(&g_memoryInitState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    BaseExtraList_672b90   extraData;  // 00
    BSReadWriteLock_672b90 lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class InventoryChanges
{
public:
    void InitScripts();
};

struct ContainerItemExtra
{
    bool Function155ef0();
    void Function156060(ExtraDataList* a_list, TESForm* a_form);

    TESForm*      owner;        // 00
    std::uint64_t conditional;  // 08
    float         healthMult;   // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

struct CalcedObject
{
    TESForm* form;             // 00
    std::int32_t count;        // 08
    std::uint32_t unk0C;       // 0C
    ContainerItemExtra extra;  // 10
};
static_assert(sizeof(CalcedObject) == 0x28, "CalcedObject size");

struct CalcedList;

struct CalcedListCallbackBase
{
    // guess: virtual destructor for callback base.
    virtual ~CalcedListCallbackBase() {}
};

struct CalcedListCallback : public CalcedListCallbackBase
{
    CalcedList* list;

    // guess: binds the callback to a_list.
    explicit CalcedListCallback(CalcedList* a_list)
        : list(a_list)
    {
    }

    // guess: virtual destructor for callback.
    ~CalcedListCallback() override {}
};

struct CalcedListSubObj
{
    std::uint32_t size;       // 00
    std::uint8_t unk04[0xC];  // 04

    CalcedListSubObj();
    ~CalcedListSubObj();
    void Functionce09f0(CalcedListCallbackBase* a_cb, std::uint32_t a_arg2, std::uint32_t a_arg3);
};
static_assert(sizeof(CalcedListSubObj) == 0x10, "CalcedListSubObj size");

struct CalcedList
{
    void* unk00;              // 00
    CalcedObject* data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    CalcedListSubObj subObj;  // 18

    // guess: initializes an empty calculated leveled-list container.
    CalcedList()
        : unk00(nullptr)
        , data(nullptr)
        , capacity(0)
    {
        CalcedListCallback cb(this);
        subObj.Functionce09f0(&cb, 16, sizeof(CalcedObject));
    }

    // guess: releases the backing buffer if allocated.
    ~CalcedList()
    {
        if (data)
        {
            Functionce11f0();
            subObj.size = 0;
        }
    }

    void Functionce11f0();
};
static_assert(sizeof(CalcedList) == 0x28, "CalcedList size");

class TESLeveledList
{
public:
    void Function1e90f0(std::uint16_t a_level, std::uint16_t a_count, CalcedList& a_out, std::uint32_t a_arg4, bool a_arg5);
};

class TESLevItem
{
public:
    std::uint8_t unk00[0x30];    // 00
    TESLeveledList unk30;        // 30
};
static_assert(offsetof(TESLevItem, unk30) == 0x30, "TESLevItem::unk30 offset");

class TESActorBaseData
{
public:
    std::uint16_t GetLevel();
};

class TESActorBase
{
public:
    std::uint8_t unk00[0x30];     // 00
    TESActorBaseData unk30;       // 30
    std::uint8_t unk31[0x1F];     // 31
    TESLevItem* unk50;            // 50
};
static_assert(offsetof(TESActorBase, unk30) == 0x30, "TESActorBase::unk30 offset");
static_assert(offsetof(TESActorBase, unk50) == 0x50, "TESActorBase::unk50 offset");

class TESObjectREFR : public TESForm
{
public:
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void ForceEditorLocation(BGSLocation* a_location);  // 3E
    virtual void Update3DPosition(bool a_warp);  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void SetFullLODRef(bool a_set);  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual bool QCanUpdateSync() const;  // 46
    virtual bool GetAllowPromoteToPersistent() const;  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual NiPoint3 GetStartingAngle() const;  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void UpdateRefLight();  // 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0);  // 56
    virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A

    std::uint8_t unk20[0x20];   // 20
    TESActorBase* unk40;        // 40
    std::uint8_t unk48[0x28];   // 48
    ExtraDataList unk70;        // 70
    std::uint8_t unk90[0x08];   // 90
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, unk40) == 0x40, "TESObjectREFR::unk40 offset");
static_assert(offsetof(TESObjectREFR, unk70) == 0x70, "TESObjectREFR::unk70 offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x218];  // 98
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
    void AddDeathItems();  // compared: 0x672b90
};
static_assert(sizeof(Character) == 0x2B0, "Character size");
