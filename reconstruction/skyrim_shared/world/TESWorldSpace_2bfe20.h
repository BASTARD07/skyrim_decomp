// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSExtraData, DoorTeleportData, BSTEventSource, ScriptEventSourceHolder, BGSLocation, TESWorldSpace, TES, TESFile, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, one for all cell units, with the members that they use; the merged headers of these classes bring a reference class of their own
// TESObjectREFRTranslationEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCellReadyToApplyDecalsEvent, SendEvent, ScriptEventSourceHolder::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/ScriptEventSourceHolder_2fbd10.h
// lastChecked, cleared, everCleared, encounterZone, BGSLargeRefData, largeRefData, TES::sky, TES::GetCell, Actor::GetHeading, Actor::SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetRagdollPenetrationUtil: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by its place in the sibling's WarpBody
// Actor::GetCollisionFilterInfo, Actor::editorLocCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function675310, GetEditorInteriorCell, GetEditorLocCoord: GUESS(low); the first two are names of merged units
// TESFile::Duplicate, TESFile::Seek, TESFile::SeekForm, TESFile::GetLastParent, TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadedReferenceCollection::AddReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by its place in the sibling's AttachToWorldRefHelper
// BGSLoadedReferenceCollection, BGSLoadedReferenceCollection::RemoveReference, TESWorldSpace::RemoveFromPersistentRefData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); by their place in the sibling's RemoveReference
// BGSLargeRefData::PromoteLargeRefsForCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by its place in the sibling's TESWorldSpace::LoadCell
// TESWorldSpace::GetOverlappedMultiBoundRefs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by its place in the sibling's CreateLoadedData
// TESFile::GetTempOffsetForCell: SYMBOLS(fo4-pdb)
// TESWorldSpace::EnumReferencesCloseToPoint: SYMBOLS(tesv-2013-map)
// BGSSaveLoadGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged skyrim_shared/saveload/BGSSaveLoadGame_617030.h has neither of the two functions called here
// Function616430, Function616de0, kSavingBit, IsSaving, flags340, g_saveLoadGame3223e18: GUESS(low)
// FloorToWhole, CellCoordinate, kCellShift: GUESS(low)
// TESWorldSpace::CellAtCoordinates: GUESS(low); the name of the merged skyrim_shared/world/TESWorldSpace.h
// GetTeleportPosition, GetTeleportCell, Function29a270, LoadLocation, Function1a73c0, GetFileForForm: GUESS(low)
// cellAttachDetach, cellFullyLoaded, cellReadyToApplyDecals, translationSource, TranslationEventKind, kComplete, kAlmostComplete: GUESS(low)
// g_tes32303b8, g_loadedReferences31a5730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2d94b0.h"

class CFilter;
class bhkCharacterController;
class bhkRagdollPenetrationUtil;
struct BGSChangeFlags;

// One record of a list of extra data.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                 // 00
    virtual std::uint32_t GetType() const;  // 01

    // Records live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// Where a door leads.
class DoorTeleportData
{
public:
    const NiPoint3& GetTeleportPosition() const;  // callee at 0x191880
    TESObjectCELL*  GetTeleportCell() const;      // callee at 0x1918a0
};

// Listens for one kind of event.
template <class Event>
class BSTEventSink;

// Hands an event to those who listen for it. Who comes or goes while an event is under way waits in a list of its own.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(offsetof(BSTEventSource<void>, notifying) == 0x50, "BSTEventSource::notifying offset");
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

// Tells that a reference became part of the attached world or left it.
struct TESCellAttachDetachEvent
{
    NiPointer<TESObjectREFR> reference;  // 00
    bool                     attached;   // 08
};
static_assert(sizeof(TESCellAttachDetachEvent) == 0x10, "TESCellAttachDetachEvent size");

// Every reference of a cell has its 3D.
struct TESCellFullyLoadedEvent
{
    TESObjectCELL* cell;  // 0
};

// A cell can take the decals that wait for it.
struct TESCellReadyToApplyDecalsEvent
{
    TESObjectCELL* cell;  // 0
};

enum class TranslationEventKind : std::uint32_t
{
    kComplete = 1,
    kAlmostComplete = 2
};

// Tells the scripts how far a reference has come on its curve.
struct TESObjectREFRTranslationEvent
{
    TESObjectREFRTranslationEvent(const NiPointer<TESObjectREFR>& a_ref, TranslationEventKind a_kind) : ref(a_ref), kind(a_kind) {}

    NiPointer<TESObjectREFR> ref;   // 00
    TranslationEventKind     kind;  // 08
};
static_assert(sizeof(TESObjectREFRTranslationEvent) == 0x10, "TESObjectREFRTranslationEvent size");

// The events that scripts can listen for. Partial view: the sources are base classes in the game.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    std::uint64_t                                  unk000[55];              // 000
    BSTEventSource<TESCellAttachDetachEvent>       cellAttachDetach;        // 1B8, sent at 0x2d4c90
    BSTEventSource<TESCellFullyLoadedEvent>        cellFullyLoaded;         // 210, sent at 0x1b4e50
    BSTEventSource<TESCellReadyToApplyDecalsEvent> cellReadyToApplyDecals;  // 268, sent at 0x2d4ee0
    std::uint64_t                                  unk2C0[187];             // 2C0
    BSTEventSource<TESObjectREFRTranslationEvent>  translationSource;       // 898, sent at 0x2d5130
};
static_assert(offsetof(ScriptEventSourceHolder, cellAttachDetach) == 0x1B8, "ScriptEventSourceHolder::cellAttachDetach offset");
static_assert(offsetof(ScriptEventSourceHolder, cellReadyToApplyDecals) == 0x268, "ScriptEventSourceHolder::cellReadyToApplyDecals offset");
static_assert(offsetof(ScriptEventSourceHolder, translationSource) == 0x898, "ScriptEventSourceHolder::translationSource offset");

// A place that the game keeps account of.
class BGSLocation : public TESForm, public TESFullName
{
public:
    void LoadLocation();    // callee at 0x29a0d0
    void Function29a270();  // callee at 0x29a270

    std::uint64_t unk30[23];    // 30
    std::uint32_t lastChecked;  // E8
    bool          cleared;      // EC
    bool          everCleared;  // ED
    std::uint16_t unkEE;        // EE
};
static_assert(offsetof(BGSLocation, cleared) == 0xEC, "BGSLocation::cleared offset");
static_assert(sizeof(BGSLocation) == 0xF0, "BGSLocation size");

// The references of a world that are drawn from far away. Partial view.
class BGSLargeRefData
{
public:
    void PromoteLargeRefsForCell(TESObjectCELL* a_cell);  // callee at 0x291560
};

// A world of exterior cells. Partial view.
class TESWorldSpace : public TESForm, public TESFullName
{
public:
    TESObjectCELL* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y);  // callee at 0x1b4b50
    // The references of other cells whose bounds reach into a cell, or nothing.
    BSSimpleList<TESObjectREFR*>* GetOverlappedMultiBoundRefs(TESObjectCELL* a_cell);  // callee at 0x30eef0
    void                          RemoveFromPersistentRefData(TESObjectREFR* a_ref);   // callee at 0x310060
    void EnumReferencesCloseToPoint(const NiPoint3& a_origin, float a_originRadius, const NiPoint3& a_destination, float a_destinationRadius,
        ReferenceVisitor a_visit, void* a_data);  // callee at 0x312810

    std::uint64_t     unk030[62];     // 030
    BGSEncounterZone* encounterZone;  // 220
    std::uint64_t     unk228[5];      // 228
    BGSLargeRefData   largeRefData;   // 250
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "TESWorldSpace::encounterZone offset");
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "TESWorldSpace::largeRefData offset");

// The side of an exterior cell is 1 << kCellShift units.
constexpr int kCellShift = 12;

// The value rounded down to a whole number.
inline float FloorToWhole(float a_value)
{
    const float whole = static_cast<float>(static_cast<int>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}

// The coordinate of the exterior cell that holds a world coordinate.
inline int CellCoordinate(float a_value)
{
    return static_cast<int>(FloorToWhole(a_value)) >> kCellShift;
}

// The references of the loaded cells, by kind.
class BGSLoadedReferenceCollection
{
public:
    void AddReference(TESObjectREFR* a_ref);     // callee at 0x296650
    void RemoveReference(TESObjectREFR* a_ref);  // callee at 0x296720
};

// The loaded part of the world. Partial view.
class TES
{
public:
    TESObjectCELL* GetCell(NiPoint3 a_position);           // callee at 0x1a3c60
    void           Function1a73c0(TESObjectCELL* a_cell);  // callee at 0x1a73c0

    std::uint64_t unk000[32];  // 000
    Sky*          sky;         // 100
};
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");

// A plugin.
class TESFile
{
public:
    TESFile*      Duplicate(std::uint32_t a_cacheSize);                     // callee at 0x1ce7e0, the copy for the calling thread
    bool          IsESM() const;                                            // callee at 0x1ce3e0
    TESFile*      GetLastParent();                                          // callee at 0x1ce8b0
    std::uint32_t GetTempOffsetForCell(const TESObjectCELL* a_cell) const;  // callee at 0x1cb640
    bool          Seek(std::uint32_t a_offset);                             // callee at 0x1cd860
    bool          SeekForm(TESForm* a_form);                                // callee at 0x1ccd50
};

// The plugin of a form by its place among the form's plugins; index -1 asks for the last one that changes it.
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0

// A character of the world. Partial view.
class Actor : public TESObjectREFR
{
public:
    virtual void  SlotA2();                                                         // A2
    virtual void  SlotA3();                                                         // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;                      // A4
    virtual void  SlotA5();                                                         // A5
    virtual void  SlotA6();                                                         // A6
    virtual void  SlotA7();                                                         // A7
    virtual void  SlotA8();                                                         // A8
    virtual void  SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    bhkCharacterController* Function675310() const;  // callee at 0x675310, gives the controller that moves the actor's body
    // Gives the helper that keeps a ragdoll out of the ground; returns whether the actor has one.
    bool           GetRagdollPenetrationUtil(NiPointer<bhkRagdollPenetrationUtil>& a_out) const;  // callee at 0x675330
    TESObjectCELL* GetEditorInteriorCell();         // callee at 0x6767e0
    CFilter        GetCollisionFilterInfo() const;  // callee at 0x690be0

    NiPoint3 GetEditorLocCoord() const { return editorLocCoord; }

    std::uint64_t unk0A0[0x11];    // 0A0
    NiPoint3      editorLocCoord;  // 128
};
static_assert(offsetof(Actor, editorLocCoord) == 0x128, "Actor::editorLocCoord offset");

// Writes and reads saved games. Partial view.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kSavingBit = 1;

    void Function616430(TESForm* a_form, bool a_arg2);                   // callee at 0x616430
    bool Function616de0(const TESForm* a_form, BGSChangeFlags a_flags);  // callee at 0x616de0

    // Whether a game is being written.
    bool IsSaving() const { return (flags340 >> kSavingBit) & 1; }

    std::uint64_t unk000[104];  // 000
    std::uint32_t flags340;     // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "BGSSaveLoadGame::flags340 offset");

extern BGSSaveLoadGame*              g_saveLoadGame3223e18;      // data at 0x3223e18
extern TES*                          g_tes32303b8;               // data at 0x32303b8
extern BGSLoadedReferenceCollection* g_loadedReferences31a5730;  // data at 0x31a5730
