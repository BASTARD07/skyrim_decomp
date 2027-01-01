// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; run-time type names; a sibling symbol map).
// Code origin: declarations follow the cited sibling and the merged headers named in the labels; offsets and the body of DoGetAliasedRef come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_c_f4_mbsscraparray-bstarray-nipoint3a.cpp:603
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:105
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623
// Adapted bodies: TESQuest::CheckIsLocAlreadyAliased from the first two files, RemoveFast from the third (CC0-1.0); the merged bscore/BSTArray_ce0980 has RemoveFast too.
// TESQuest, TESObjectREFR, BGSLocAlias, BGSBaseAlias, BGSLocation: EXE_RTTI STANDIN; partial views
// FindLocForAlias, CheckIsLocAlreadyAliased, DoGetAliasedRef, IsFormReserved, GetAllGoodLocationsFunctor, bFound, kIter, pLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CanLocBeAlias: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); main compares it as BGSLocation::sub_140375AF0, a CrashLogger name without a meaning
// QFillType, QAllowReuse, QAllowReserved, QAllowCleared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apAlias, apTriggerEvent, apLoc, abAllowReserved, abAllowCleared, auiFormID, auiAliasID, apLocation, apQuest, arCleared, arUncleared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveFast, SetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindAliasData, BSPointerHandleManager, FreeHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerTreeForm, lastVisitorID, aliases, refAliasMap, instanceData, aliasAccessLock, TESCondition, IsTrue, head, TESConditionItem, conditions, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aliasName, owningQuest, aliasID, flags, fillType, QType, BGSBaseAlias::Load, BGSBaseAlias::InitItem, a_mod, a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetObjectReference, GetHandle, GetCurrentLocation, data, extraList, worldLocMarker, IsDeleted, TESDataHandler, ExtraDataList, BGSKeyword, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _extraData, BaseExtraList, presence, PresenceBitfield, _lock, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSEventNotifyControl, BSTEventSource, IAnimationGraphManagerHolder: from the included headers, labelled there
// ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryEvent, id, index, members: CRASHLOGGER_PDB(59818@2026.10.24)
// QLocation: SYMBOLS(tesv-2013-map); as in the merged bsscript/StoryEventArguments_9d2c90.h
// forcedLocation, forcedFromAlias, forcedAliasFilter, forcedFromEvent, forcedEventData, externalQuest, externalAlias, aliasedLocMap: GUESS(low); as in the merged quest/BGSLocAlias_392280.h and quest/TESQuest_3cdf70.h
// SetTemporary, FindLocationWithKeyword, RandomGenerator, GetSingleton, GetRandomNumber, g_invalidHandle219e55c, g_dataHandler219ded8, g_testCharacterBase31df268, RefPtr17ebe0, ObjectRefHandlePtr: GUESS(low); names of merged units
// FILL_TYPE, kConditions, kForced, kFromAlias, kFromEvent, kFromExternal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last value is that of a location alias
// a_size, a_location, a_filter, a_params, a_index, a_count, a_array, a_type, a_functor, QIndex, Function3dc4e0, a_refHandle, a_limit, testRef, clearedLocs, unclearedLocs, GetAllGoodLocationsFunctor::alias, GetAllGoodLocationsFunctor::quest, tail, moved, source, LocationMap, kNoAlias, kDeletedBit, kAllowReuseBit, kAllowReservedBit, kAllowClearedBit, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_301750.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../conditions/ConditionCheckParams_4a6660.h"
#include "../forms/TESBoundObject_262530.h"
#include "../refs/BSPointerHandle_194880.h"
#include "../refs/OBJ_REFR_2e1810.h"

class BGSKeyword;
class BGSLocation;
class BSExtraData;
struct BSAnimationGraphEvent;
struct PresenceBitfield;
struct TESConditionItem;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Hold the reference a handle names; the image looks handles up through two copies of the lookup.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of a reference with its lock.
class ExtraDataList
{
public:
    void SetLocation(BGSLocation* a_location);  // callee at 0x16a220

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view of a placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESObjectREFR();  // callee at 0x2dd7d0

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84

    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01 of the sink

    void            SetTemporary();              // callee at 0x1e6260, a function of the form
    ObjectRefHandle GetHandle();                 // callee at 0x2f60c0
    BGSLocation*    GetCurrentLocation() const;  // callee at 0x2f3b70

    OBJ_REFR      data;        // 40
    std::uint64_t unk60[2];    // 60
    ExtraDataList extraList;   // 70
    std::uint64_t unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view of a location.
class BGSLocation : public TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;

    BGSLocation* FindLocationWithKeyword(BGSKeyword* a_filter);  // callee at 0x299bd0

    // Whether the data files took the location away.
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    std::uint64_t   unk20[8];        // 20
    ObjectRefHandle worldLocMarker;  // 60
};
static_assert(offsetof(BGSLocation, worldLocMarker) == 0x60, "BGSLocation::worldLocMarker offset");

// What made the story manager start a quest.
class BGSStoryEvent
{
public:
    BGSLocation* QLocation(std::uint32_t a_index) const;  // callee at 0x532a20

    // The place of the event among the kinds of events.
    std::uint32_t QIndex() const { return index; }

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");

class TESCondition
{
public:
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70

    TESConditionItem* head;  // 00
};

// A role that a quest fills when it starts.
class BGSBaseAlias
{
public:
    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

    static constexpr std::uint32_t kAllowReuseBit = 3;
    static constexpr std::uint32_t kAllowReservedBit = 9;
    static constexpr std::uint32_t kAllowClearedBit = 16;

    virtual ~BGSBaseAlias();                                     // 00
    virtual bool                 Load(TESFile* a_mod) = 0;       // 01
    virtual void                 InitItem(TESForm* a_form) = 0;  // 02
    virtual const BSFixedString& QType() const = 0;              // 03

    bool QAllowReuse() const { return (flags >> kAllowReuseBit) & 1; }
    bool QAllowReserved() const { return (flags >> kAllowReservedBit) & 1; }
    bool QAllowCleared() const { return (flags >> kAllowClearedBit) & 1; }

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    std::uint16_t fillType;     // 20
};
static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias size");

// A role that a location fills.
class BGSLocAlias : public BGSBaseAlias
{
public:
    // Where the location comes from.
    enum FILL_TYPE : std::uint32_t
    {
        kConditions = 0,
        kForced = 1,
        kFromAlias = 2,
        kFromEvent = 3,
        kFromExternal = 4,
    };

    std::uint32_t QFillType() const { return fillType; }

    BGSLocation*  forcedLocation;     // 28
    std::uint32_t forcedFromAlias;    // 30
    BGSKeyword*   forcedAliasFilter;  // 38
    std::uint32_t forcedFromEvent;    // 40
    std::uint32_t forcedEventData;    // 44
    TESQuest*     externalQuest;      // 48
    std::uint32_t externalAlias;      // 50
    TESCondition* conditions;         // 58
};
static_assert(offsetof(BGSLocAlias, forcedFromEvent) == 0x40, "BGSLocAlias::forcedFromEvent offset");
static_assert(sizeof(BGSLocAlias) == 0x60, "BGSLocAlias size");

// Removes elements by moving the last ones into the gap.
template <class T, class Allocator>
void RemoveFast(BSTArray<T, Allocator>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.size() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.DestructItems(a_index, a_count);
    const std::uint32_t source = a_array.size() - moved;
    a_array.RemoveElements(a_array.data(), a_index, source, moved, sizeof(T));
    a_array._size -= a_count;
}

// Partial view: the slots the class adds are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

// Partial view of a quest.
class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    BGSLocation* FindLocForAlias(BGSLocAlias* apAlias, const BGSStoryEvent* apTriggerEvent) const;  // compared: 0x3d7b90

    BGSLocation* FindAliasData(std::uint32_t a_aliasID) const;                                // callee at 0x3d8610
    static bool  CanLocBeAlias(BGSLocation* apLoc, bool abAllowReserved, bool abAllowCleared);  // callee at 0x3d5610
    static bool  IsFormReserved(std::uint32_t auiFormID);                                     // callee at 0x3d5810

    // The handle of the reference that fills an alias, or the one that names nothing.
    ObjectRefHandle DoGetAliasedRef(std::uint32_t auiAliasID) const;

    // Whether one of the quest's aliases is filled by the location.
    bool CheckIsLocAlreadyAliased(BGSLocation* apLocation) const;

    using LocationMap = BSTHashMap<std::uint32_t, BGSLocation*>;

    BSTArray<void*>                            instanceData;     // 038
    std::uint32_t                              unk050[2];        // 050
    BSTArray<BGSBaseAlias*>                    aliases;          // 058
    BSTHashMap<std::uint32_t, ObjectRefHandle> refAliasMap;      // 070
    LocationMap                                aliasedLocMap;    // 0A0
    mutable BSReadWriteLock                    aliasAccessLock;  // 0D0
    std::uint64_t                              unk0D8[50];       // 0D8
};
static_assert(sizeof(TESQuest) == 0x268, "TESQuest size");
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, aliasedLocMap) == 0xA0, "TESQuest::aliasedLocMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

inline ObjectRefHandle TESQuest::DoGetAliasedRef(std::uint32_t auiAliasID) const
{
    ObjectRefHandle handle(g_invalidHandle219e55c);
    refAliasMap.Find(auiAliasID, handle);
    return handle;
}

inline bool TESQuest::CheckIsLocAlreadyAliased(BGSLocation* apLocation) const
{
    const BSReadLockGuard      guard(aliasAccessLock);
    bool                       bFound = false;
    LocationMap::ConstIterator kIter = aliasedLocMap.BeginImpl();
    while (kIter != aliasedLocMap.EndImpl() && !bFound) {
        BGSLocation* pLocation = nullptr;
        kIter.GetValue(pLocation);
        ++kIter;
        if (pLocation && pLocation == apLocation) {
            bFound = true;
        }
    }
    return bFound;
}

// Collects the locations that fit an alias.
class GetAllGoodLocationsFunctor
{
public:
    GetAllGoodLocationsFunctor(const BGSLocAlias* apAlias, const TESQuest* apQuest, BSScrapArray<BGSLocation*>& arCleared,
        BSScrapArray<BGSLocation*>& arUncleared);  // callee at 0x3dde90

    const BGSLocAlias*          alias;          // 00
    NiPointer<TESObjectREFR>    testRef;        // 08
    BSScrapArray<BGSLocation*>* clearedLocs;    // 10
    BSScrapArray<BGSLocation*>* unclearedLocs;  // 18
    const TESQuest*             quest;          // 20
};

// Partial view of the owner of the game's forms.
class TESDataHandler
{
public:
    // guess: hands every form of a type to the functor.
    void Function3dc4e0(FormType a_type, GetAllGoodLocationsFunctor& a_functor);  // callee at 0x3dc4e0
};

// Hands out the numbers that stand for references.
class BSPointerHandleManager
{
public:
    static void FreeHandle(const ObjectRefHandle& a_refHandle);  // callee at 0x1c7bb0
};

// The game's own generator of random numbers.
class RandomGenerator
{
public:
    static RandomGenerator* GetSingleton();                   // callee at 0x1ea850
    std::uint32_t           GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

extern TESDataHandler* g_dataHandler219ded8;         // data at 0x219ded8
extern TESBoundObject* g_testCharacterBase31df268;  // data at 0x31df268
