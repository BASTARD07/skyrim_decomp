// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: declarations as labelled below; the compared body is adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f5_mbstarrayheap-bstarray.cpp:33 (classes, member names and accessors)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_o2.cpp:192 resembles TESRegion::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e7c120.cpp:55 resembles TESObjectCELL::IsInterior (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESRegion::IsDeleted, TESRegion::IsBorder, TESObjectCELL::IsInterior from the cited sibling
// PlayerRegionState: EXE_RTTI; partial view
// RegionSoundsA, BorderRegions, pLastKnownWeatherRegion, pLastKnownRegionMusic, bPlayerCellFullyBorderContained, bLastTestInBorderRegion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the CrashLogger PDB calls them soundData, regions, currentRegion, currentMusicType, inSoundRegion and unk41
// actorCellEventSource, TESRegionDataList, TESRegionDataList::Find, TESObjectCELL::GetRegionList: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessEvent, kContinue: from the included BSTEventSink.h, labelled there; the function fills that virtual slot, the CrashLogger PDB calls it Handle
// incoming, sender: GUESS(low); the names that BSTEventSink.h uses
// BGSActorCellEvent, CellFlag, kEnter, kLeave, actor, cellID, BGSActorCellEvent::flags, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegion, TESRegionData, TESRegionDataSound, TESObjectCELL, BGSMusicType, BSIMusicType: STANDIN EXE_RTTI; partial views with the members read here; the merged TESRegionData.h lists the virtual functions in another order and does not name these members
// DoUpdate, DoPlay, DoPause, DoFinish, DoApplyDuckingAttenuation, DoClearDucking, DoPrepare, a_arg1, a_ducking, BSIMusicType::flags, BSIMusicType::priority, LoadDataHeader, LoadData, GetType, ConstructSelf, CopyFrom, IsLoaded, a_form, a_src, a_copy, Unk_05, TESRegionDataSound::Sound, music, sounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN EXE_RTTI; only its base classes
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor: from the included headers of skyrim_shared/actors, labelled there
// TESRegionPoint, x, y, TESRegionPointList, TESRegionPointList::IsInsideRegion, TESRegionList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// overrideData, TESRegionData::flags, TESRegionData::priority, pDataList, pPointLists, pWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsDeleted, IsBorder, IsInterior: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RegionDataType, kWeather, kSound: GUESS(low); after TESRegionData::Type of CommonLibSSE-NG
// a_type, kDeletedBit, kBorderBit, kInteriorBit, GetPriority, ActorPointer, a_create, a_position, a_point, a_x, a_y: GUESS(low)
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer, TESFullName: from the included headers, labelled there
// cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldCoordinates, LookupFormByID, a_formID, g_cellLength18215d4: GUESS(low); the names that merged units use for these addresses
// unk30, unk42: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_7f6c40.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTSingletonSDM.h"
#include "../forms/TESBoundObject_262530.h"
#include "../refs/TESObjectREFR_194880.h"
#include "../actors/ActorState_73c5c0.h"
#include "../actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "../actors/MagicTarget_73c5c0.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

// A kind of music as the music manager sees it. Partial view up to its rank.
class BSIMusicType
{
public:
    virtual void DoUpdate() = 0;                                      // 00
    virtual void DoPlay() = 0;                                        // 01
    virtual void DoPause() = 0;                                       // 02
    virtual void DoFinish(bool a_arg1) = 0;                           // 03
    virtual void DoApplyDuckingAttenuation(std::uint16_t a_ducking);  // 04
    virtual void DoClearDucking();                                    // 05
    virtual void DoPrepare();                                         // 06
    virtual ~BSIMusicType();                                          // 07

    // The rank of the music; a lower number wins.
    std::uint8_t GetPriority() const { return priority; }

    std::uint32_t flags;     // 08
    std::uint8_t  priority;  // 0C
};
static_assert(offsetof(BSIMusicType, priority) == 0xC, "BSIMusicType::priority offset");

class BGSMusicType : public TESForm, public BSIMusicType
{
};

// A place on the ground plane.
class TESRegionPoint
{
public:
    TESRegionPoint(float a_x, float a_y);                 // callee at 0x259200
    explicit TESRegionPoint(const NiPoint3& a_position);  // callee at 0x2591e0

    float x;  // 00
    float y;  // 04
};

// The outline of one area of a region.
class TESRegionPointList
{
public:
    bool IsInsideRegion(const TESRegionPoint* a_point) const;  // callee at 0x25ad80
};

enum class RegionDataType : std::uint32_t
{
    kWeather = 3,
    kSound = 7
};

class TESRegionData
{
public:
    virtual ~TESRegionData();                                        // 00
    virtual bool           LoadDataHeader(void* a_arg1);             // 01
    virtual void           LoadData(TESForm* a_form);                // 02
    virtual RegionDataType GetType() const = 0;                      // 03
    virtual void           ConstructSelf() = 0;                      // 04
    virtual void           Unk_05() = 0;                             // 05
    virtual void           CopyFrom(TESRegionData* a_src, bool a_copy) = 0;  // 06
    virtual bool           IsLoaded() const = 0;                     // 07

    // The rank among regions that overlap; a higher number wins.
    std::uint8_t GetPriority() const { return priority; }

    bool         overrideData;  // 08
    std::uint8_t flags;         // 09
    std::uint8_t priority;      // 0A
};

// The sounds of a region. Partial view: its own virtual functions are left out.
class TESRegionDataSound : public TESRegionData
{
public:
    struct Sound;

    BGSMusicType*    music;   // 10
    BSTArray<Sound*> sounds;  // 18
};
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");

class TESRegionDataList
{
public:
    TESRegionData* Find(RegionDataType a_type);  // callee at 0x251400
};

class TESRegion : public TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kBorderBit = 6;

    // Tells whether the region's record is marked as deleted.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }
    // Tells whether the region limits where the player may go.
    bool IsBorder() const { return ((formFlags >> kBorderBit) & 1) != 0; }

    TESRegionDataList*                 pDataList;    // 20
    BSSimpleList<TESRegionPointList*>* pPointLists;  // 28
    TESWorldSpace*                     pWorldSpace;  // 30
};
static_assert(offsetof(TESRegion, pWorldSpace) == 0x30, "TESRegion::pWorldSpace offset");

class TESRegionList : public BSSimpleList<TESRegion*>
{
public:
    virtual ~TESRegionList();  // 00
};

// A piece of the world. Partial view up to its world.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr FormType      FORMTYPE = static_cast<FormType>(0x3C);  // the included enumeration has no value for cells
    static constexpr std::uint32_t kInteriorBit = 0;

    void           GetWorldCoordinates(float& a_x, float& a_y) const;  // callee at 0x2bc6d0
    TESRegionList* GetRegionList(bool a_create);                       // callee at 0x2bec60

    // Tells whether the cell is a space of its own, outside every world.
    bool IsInterior() const { return ((cellFlags >> kInteriorBit) & 1) != 0; }

    std::uint8_t   unk30[0x10];  // 30
    std::uint16_t  cellFlags;    // 40
    std::uint8_t   unk42[0xE6];  // 42
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

// An actor. Partial view: only its base classes; the first one holds the members read here.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;  // lookup callee at 0x2676c0

TESForm* LookupFormByID(FormID a_formID);  // callee at 0x1e5860

extern const float g_cellLength18215d4;  // rva: 0x18215d4; the side of an exterior cell

// Tells that an actor has entered or left a cell.
struct BGSActorCellEvent
{
    enum class CellFlag : std::uint32_t
    {
        kEnter = 0,
        kLeave = 1
    };

    ActorHandle actor;   // 00
    FormID      cellID;  // 04
    CellFlag    flags;   // 08
};
static_assert(sizeof(BGSActorCellEvent) == 0xC, "BGSActorCellEvent size");

// What the regions around the player bring: sounds, music, weather and borders.
class PlayerRegionState : public BSTEventSink<BGSActorCellEvent>, public BSTSingletonSDM<PlayerRegionState, BSTSingletonSDMOpStaticBuffer>
{
public:
    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* incoming, BSTEventSource<BGSActorCellEvent>* sender) override;  // 01, compared: 0x779410

    BSTArray<TESRegionDataSound::Sound*> RegionSoundsA;                    // 10
    BSTArray<TESRegion*>               BorderRegions;                    // 28
    bool                               bPlayerCellFullyBorderContained;  // 40
    bool                               bLastTestInBorderRegion;          // 41
    TESRegion*                         pLastKnownWeatherRegion;          // 48
    BGSMusicType*                      pLastKnownRegionMusic;            // 50
    BSTEventSource<BGSActorCellEvent>* actorCellEventSource;             // 58
};
static_assert(offsetof(PlayerRegionState, pLastKnownWeatherRegion) == 0x48, "PlayerRegionState::pLastKnownWeatherRegion offset");
static_assert(sizeof(PlayerRegionState) == 0x60, "PlayerRegionState size");
