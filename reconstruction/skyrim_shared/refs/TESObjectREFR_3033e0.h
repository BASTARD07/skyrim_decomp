// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; layout, form type and sizes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f4.cpp:162
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00560000_od.cpp:1460
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006c0000_o2.cpp:16689 resembles TESForm::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_o2.cpp:61 resembles TESForm::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_d_f4.cpp:292 resembles AIProcess::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive, BSSimpleList::RemoveHead, BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList, TESForm::IsDisabled, AIProcess::operator new (operatornew in the origin check)
// TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive, TESForm::IsDisabled, TESForm::SetDisabled, abDisabled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList, BSSimpleList::RemoveHead, BSSimpleList::RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESForm, TESForm::formFlags, TESForm::formType, FormType, FormType::ActorCharacter, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, Actor, Actor::currentProcess, AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::cachedValues, AIProcess::numberItemsActivate, AIProcess::processLevel, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, CachedValues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::AIProcess, Actor::GetDesiredProcessLevel, Actor::SetProcessLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function165910, ExtraDataList::Function165790: GUESS(low); as in the merged units skyrim_shared/extradata/ExtraDataList_165910.h and ExtraDataList_165790.h
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// the callback of RemoveAll follows the merged unmapped/support/FreeFunction_17f6b0.cpp
// ObjectRefHandle, BSSimpleList::item, BSSimpleList::next, AIProcess::unk18: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk18 runs up to the next member used
// ExtraDataList::~ExtraDataList, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of BaseExtraList stand in ExtraDataList itself here; BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// ObjectRefHandlePtr, ObjectRefHandleList, TESForm::kDisabledBit, TESObjectREFR::AsActor, BSSimpleList::DestroyCallback, a_destroy, a_context, a_level, a_size, unk08, unk14, unk18, unk1B, unk30, unk5C, unk90, unkA0, unk138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR;

// A list whose first element lies in the list itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList*, void*);

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Drops every element; the other nodes go to the callback, or are deleted when there is none.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)
    {
        while (next) {
            BSSimpleList* const after = next->next;
            next->next = nullptr;
            if (a_destroy) {
                a_destroy(next, a_context);
            } else {
                delete next;
            }
            next = after;
        }
        item = T();
    }

    // Drops the first element; the second one takes its place.
    void RemoveHead()
    {
        BSSimpleList* const node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = T();
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ObjectRefHandleList = BSSimpleList<ObjectRefHandle>;
static_assert(sizeof(ObjectRefHandleList) == 0x10, "ObjectRefHandleList size");

class BSExtraData;

class ExtraDataList
{
public:
    // guess: the references whose enable state follows this one.
    ObjectRefHandleList* Function165910();  // callee at 0x165910
    // guess: tells whether the reference takes the opposite state of its parent.
    std::uint8_t Function165790();  // callee at 0x165790

    virtual ~ExtraDataList();  // 00

    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    bool IsDisabled() const { return (formFlags >> kDisabledBit) & 1; }
    void SetDisabled(bool abDisabled);  // callee at 0x1e6480

    static constexpr std::uint32_t kDisabledBit = 11;

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;      // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B[5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

// Partial view: the other bases and members are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void UpdateEnableStateChildrenFlagsRecursive();  // compared: 0x3033e0

    // The reference as an actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
    std::uint64_t unk90[2];     // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct MiddleLowProcessData;
struct MiddleHighProcessData;
struct HighProcessData;
struct CachedValues;

// The part of an actor that runs its AI.
class AIProcess
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    AIProcess();  // callee at 0x6e66a0

    MiddleLowProcessData*  middleLow;            // 00
    MiddleHighProcessData* middleHigh;           // 08
    HighProcessData*       high;                 // 10
    std::uint8_t           unk18[0x38];          // 18
    CachedValues*          cachedValues;         // 50
    std::int32_t           numberItemsActivate;  // 58
    std::uint8_t           unk5C[0xDB];          // 5C
    std::uint8_t           processLevel;         // 137
    std::uint64_t          unk138;               // 138
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

class Actor : public TESObjectREFR
{
public:
    std::uint32_t GetDesiredProcessLevel();                // callee at 0x688e40
    void          SetProcessLevel(std::uint32_t a_level);  // callee at 0x688ba0

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}
