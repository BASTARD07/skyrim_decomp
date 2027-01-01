// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: original declarations; the inline bodies follow the merged units and the siblings named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTMapBase::SetAt, NiTMapBase::RemoveAt (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); SetEntry, ReferenceTable::AddElement (fo4-private@1b765c70, author-permission)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46 (SetAt), :94 (RemoveAt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTSet.h:8 (SetEntry), :114 (AddElement)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:42464 resembles TESObjectREFR::IsTemporary (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e31650.cpp:181 resembles TESObjectREFR::IsTemporary (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39882 resembles TESObjectREFR::IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:854 resembles TESObjectREFR::IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_9_o2.cpp:1069 resembles GetHandle (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46 resembles NiTMapBase::SetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_6_o2.cpp:69 resembles NiTMapBase::SetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:88 resembles NiTMapBase::RemoveAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_d_f4.cpp:942 resembles TESObjectCELL::IsSkyCell (found by the origin check; nothing was adapted from it; CC0-1.0)
// NiTMap, NiTMapBase, NiTMapItem, DFALL: EXE_RTTI
// NiTMapBase::SetAt, KeyToHashIndex, IsKeysEqual, SetValue, ClearValue, NewItem, DeleteItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectCELL, TESObjectREFR, TESObjectLIGH, TESRegion, Sky, LOADED_CELL_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has the functions called here together with a handle that is passed by address
// TESObjectCELL::AddEmittanceRef, TESObjectREFR::GetEmittanceSource, TESObjectREFR::IsSkyStaticRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's body
// TESObjectCELL::AddReferenceSimple, TESObjectCELL::RemoveReference, TESObjectREFR::AddLight, TESObjectREFR::IsPersistent, ExtraDataList::SetPersistentCell: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); by their place in the sibling's body
// lightMarkerNode, soundMarkerNode, multiBoundNode, flickeringLights, emittanceSourceRefMap, decalRefs, skyActors, decalsQueued, refsFullyLoaded: CRASHLOGGER_PDB(59818@2026.10.24)
// portalGraph, cell3D, emittanceLightRefMap, multiboundRefMap, refMultiboundMap, activatingRefs, encounterZone, criticalQueuedRefCount, queuedRefCount, queuedDistantRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, cellState, autoWaterLoaded, cellDetached, cellLand, waterHeight, navMeshes, references, objectList, waterObjects, spinLock, worldSpace, loadedData, lightingTemplate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectReference, angle, location, parentCell, extraList, refScale, modelState, preDestroyed, emittanceColor, fade, sound, lensFlare, equipSlot, skyColor, GetSingleton, SetParentCell, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterReferenceListLock: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// IsPersistentCell, g_suppressCellCreation_tls_0x5d8, g_multiBoundBase31df240, g_multiBoundBase31df250, AddSkyStaticRef: GUESS(low); the names of the merged units
// Function14ebfd0, kCellMemoryContext, kStaticColor, kLightForm, kRegionForm, kTemporaryBit, IsTemporary, firstReference, HashKey, ReferenceTable, ReferenceTableTraits, Count: GUESS(low)
// SetEntry, AddElement: SIBLING(fo4-private@1b765c70, author-permission); a set is a table from a key to itself there
// ReferenceTable::RemoveElement: SYMBOLS(tesv-2013-map); the name of the set's member there
// GetOcclusionPlaneLinkedRefData, RemoveSkyStaticRef, TESObjectCELL::kAttaching, kDeletedBit: GUESS(low)
// OcclusionPlaneLinkedRefData, IsSkyCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's body
// RemoveActivatingRef, RemoveAnimatedRef, RemoveEmittanceRef, IsActivatingChildren, TESObjectREFR::SetEncounterZone, TESObjectREFR::GetEncounterZone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); by their place in the sibling's body
// IsInteriorCell, TESObjectREFR::GetHandle, TESObjectCELL::kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetEditorLocation2, a_outPos, a_outRot, a_outWorldOrCell, a_fallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetGroundPoint: GUESS(low)
// TESObjectCELL::GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::RemoveAll, GetMultiBound, GetMultiBoundRoom, FreeMultiBound, FreeLoadedData, AddMultiBoundRef, GetRoom, GetMasterRoom, GetRoomLightingTemplate, SetRoomLightingTemplate, GetPrimitive, GetRotationMatrix, GetMultiboundRefMap, GetRefMultiboundMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's bodies
// AttachToWorldRefHelper, AttachObjectToMultibounds, ShouldPlaySound, AttachSound, AddWaterRefToWaterSystem, AddEnableStateChild: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's bodies
// AddActivateRefChild, GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetTeleportData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOcclusionShape, AddLinkedRefChild, GetExtraDataLocked: GUESS(low); the names of the merged units
// CreateLoadedData, GetMultiBoundNode, GetMultiBoundRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's bodies
// IsDeleted, ExtraDataList::GetEncounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateGrassFade: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetIntSeenSection, ExtraDataList::GetNorthRotation, ExtraDataList::GetSeenData, ExtraDataList::SetSeenData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's UpdateSeenData
// TESObjectCELL::LoadAllTempData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectCELL::LoadTempDataFromFile, TESObjectCELL::GetTempDataOffset, tempDataOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellGrassData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGrassHandles: GUESS(low)
// BSTArray::AddN: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFirst, GetNext, FindNext: GUESS(low); the names of the merged unit TESWorldSpace_30fa00
// BSTArray::QBuffer: SIBLING(fo4-private@1b765c70, author-permission); through the merged bscore/BSTArray_ce0a20.h
// BSTArray::QItems: GUESS(low); the name of that merged header
// TESObjectREFR::GetLight, TESObjectLIGH::Update, TESObjectCELL::UpdateManagedNodeTransforms: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); by their place in the sibling's bodies
// ExtraDataList::GetHavokWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// SetPosition, AddExtraDataUnsafe, RemoveExtraDataUnsafe, RemoveExtraDataByTypeUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// SetLowestProcessToMiddleLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by its place among the callers
// AddExtraData: GUESS(low); the names of the merged units
// RemoveExtraDataByType, RemoveExtraData: GUESS(low)
// ForEach, GetOccupied, BeginImpl, EndImpl, ConstIterator: SYMBOLS(tesv-2013-map); as named in the merged unmapped/support/PositionCheck2cff30.h
// ForEachImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as named in the merged unmapped/support/Table9c1e60_9cde70.h
// ReferenceEntries::Shim, ConstIterator::current, ConstIterator::end, Shim::visit: GUESS(low); Shim is the name in the merged unmapped/support/FreeFunction_2cec80.h
// g_actor31df300: GUESS(low); the name in the merged unmapped/support/FreeFunction_447270.h
// Update3DPosition, TryMoveToMiddleLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::UpdateManagedNodes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// UpdateActivatingRefs, UpdateReferencePaths, pathRefs, SetRotation: GUESS(low)
// ReferenceTableHead, RemoveLoadedEntry2d9010, RemoveSkyActor, RemoveDecalRef, PlacesDecal, IsTemporaryFormID, kPersistentFlag, kSkyCellBit, kInteriorFlag: GUESS(low)
// TESObjectCELL::RENDER_DATA, RENDER_FAILURE_DATA, RENDER_TEST_DATA, RenderTestPos, RenderTestPosRot, UpdateSeenDataForPlayerLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectCELL::UpdateSeenData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectCELL::RemoveDuplicateReferences: SIBLING(fo4-private@1b765c70, author-permission)
// GetDataDirectionalAmbientColors, Sky::GetDirectionalAmbientColorsFromTemplate, CheckShouldReset: SYMBOLS(tesv-2013-map)
// UnLoadAllTempData, HandleExpiredReferences, EnumReferencesCloseToPointFromInterior: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::MoveToEditorLocation: SYMBOLS(tesv-2013-map)
// TESObjectCELL::GetLand: CRASHLOGGER_PDB(59818@2026.10.24)
// CellData, cellData, EXTERIOR_DATA, INTERIOR_DATA, TESRegion::dataList, TESRegion::pointLists, TESRegionDataList, TESRegionPointList, ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2f40a0, Function2c04e0, Function2c1400, kTempDataLoaded, kFullySeen, kFlagsChanged, kSeenDataChanged, ReferenceVisitor, ReferenceEntries: GUESS(low)
// NiTMapBase::RemoveAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted from src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:94
// TESRegion::SelectWeather, TESRegion::SetCurrentWeather, COLOR_BLEND: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's bodies
// Sky::FillColorBlend, Sky::FillColorBlendColors, Sky::SetColor, Sky::GetFlash, TESObjectCELL::UpdateAllRefsLoaded: SYMBOLS(tesv-2013-map)
// windSpeed, windAngle, fogNear, fogFar, fogPower, fogClamp, currentGameHour, lastWeatherUpdate, currentWeatherPct, mode, skySoundList, flash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateEmittance, colors, weights: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_2bb2d0.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiColor.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../forms/TESForm_6b3a20.h"
#include "../refs/BSPointerHandle_194880.h"

class Actor;
class Atmosphere;
class BGSEncounterZone;
class BGSEquipSlot;
class BGSLensFlare;
class BGSLightingTemplate;
class BGSLocation;
class BGSPrimitive;
class BGSSoundDescriptorForm;
class BSExtraData;
class BSMultiBound;
class BSOcclusionShape;
class BSMultiBoundRoom;
class BSPortalGraph;
class Clouds;
class DoorTeleportData;
class IntSeenData;
class Moon;
class NavMeshArray;
class NiAVObject;
class NiMatrix3;
class NiNode;
class Precipitation;
class QueuedFile;
class SeenData;
class SkySound;
class Stars;
class Sun;
class TESClimate;
class TESObjectCELL;
class TESObjectLAND;
class bhkWorld;
struct REFR_LIGHT;
class TESRegionDataList;
class TESRegionPointList;
class TESWeather;
class TESWorldSpace;
struct CellGrassData;
struct LOADED_REF_DATA;
struct OcclusionPlaneLinkedRefData;
struct EXTERIOR_DATA;
struct INTERIOR_DATA;
template <class T>
class BSScrapArray;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Looks at one reference; returns whether to go on.
using ReferenceVisitor = bool (*)(TESObjectREFR* a_ref, void* a_data);

// Holds the reference that a handle names; a handle that may change is looked up at 0x17ebe0.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

constexpr FormType kLightForm = static_cast<FormType>(0x1F);
constexpr FormType kRegionForm = static_cast<FormType>(0x3A);

// A list whose first item sits in the list itself.
template <class T>
struct BSSimpleList
{
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Lets go of every item; a_delete takes the place of the plain deletion.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (next) {
            BSSimpleList* following = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = following;
        }
        item = T();
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<std::uint32_t>) == 0x10, "BSSimpleList size");

// An engine array.
template <class T>
class BSTArray
{
public:
    // Puts a value behind the last one and returns its index.
    template <class U>
    std::uint32_t Add(U a_value);  // callee at 0x2db7c0 for a reference
    // Puts copies of a value behind the last one and returns the index of the first copy.
    std::uint32_t AddN(const T& a_value, std::uint32_t a_count);  // callee at 0x2d3e00 for a number

    // The storage as the engine keeps it, without a type, and as the items that it holds.
    void* QBuffer() const { return data; }
    T*    QItems() const { return static_cast<T*>(QBuffer()); }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// What a reference has beyond its fixed members.
class ExtraDataList
{
public:
    OcclusionPlaneLinkedRefData* GetOcclusionPlaneLinkedRefData();  // callee at 0x16b070
    bhkWorld*                    GetHavokWorld();                   // callee at 0x16f140
    float                        GetNorthRotation();                // callee at 0x16e440
    SeenData*                    GetSeenData() const;               // callee at 0x16e590
    void                         SetSeenData(SeenData* a_data);     // callee at 0x16e5c0

    void                 SetPersistentCell(TESObjectCELL* a_cell);                // callee at 0x161ed0
    BSTArray<CellGrassData*>* GetGrassHandles(bool a_create);                     // callee at 0x173540
    BSMultiBoundRoom*    GetRoom() const;                                         // callee at 0x16ad60
    ObjectRefHandle      GetMasterRoom() const;                                   // callee at 0x16ba90
    BGSLightingTemplate* GetRoomLightingTemplate() const;                         // callee at 0x16bb70
    void                 SetRoomLightingTemplate(BGSLightingTemplate* a_template);  // callee at 0x16bbf0
    BGSPrimitive*        GetPrimitive() const;                                    // callee at 0x16d850
    BGSEncounterZone*    GetEncounterZone() const;                                // callee at 0x16a0a0
    std::uint32_t GetDetachTime() const;                     // callee at 0x1697f0
    void          SetDetachTime(std::uint32_t a_time);       // callee at 0x169820

    BSOcclusionShape* GetOcclusionShape() const;                                               // callee at 0x16aa20
    void              AddEnableStateChild(ObjectRefHandle a_child);                            // callee at 0x165940
    void              AddActivateRefChild(TESObjectREFR* a_child);                             // callee at 0x168b30
    void              AddLinkedRefChild(ObjectRefHandle a_child, BGSKeyword* a_keyword);        // callee at 0x167cf0
    BSExtraData*      GetByType(std::uint32_t a_type) const;                                   // callee at 0x17e840
    BSExtraData*      GetExtraDataUnsafe(std::uint32_t a_type) const;                          // callee at 0x1571c0

    // The record of one kind, looked up under the read lock.
    BSExtraData* GetExtraDataLocked(std::uint32_t a_type) const
    {
        BSReadLockGuard guard(lock);
        return GetExtraDataUnsafe(a_type);
    }

    void RemoveExtraDataByTypeUnsafe(std::uint32_t a_type);  // callee at 0x157020
    void AddExtraDataUnsafe(BSExtraData* a_extra);                     // callee at 0x156dc0
    void RemoveExtraDataUnsafe(BSExtraData* a_extra, bool a_destroy);  // callee at 0x156ea0

    // Drops the record of one kind under the write lock.
    void RemoveExtraDataByType(std::uint32_t a_type)
    {
        BSWriteLockGuard guard(lock);
        RemoveExtraDataByTypeUnsafe(a_type);
    }

    // Puts a record into the list, or takes one out, under the write lock.
    void AddExtraData(BSExtraData* a_extra)
    {
        BSWriteLockGuard guard(lock);
        AddExtraDataUnsafe(a_extra);
    }
    void RemoveExtraData(BSExtraData* a_extra, bool a_destroy)
    {
        BSWriteLockGuard guard(lock);
        RemoveExtraDataUnsafe(a_extra, a_destroy);
    }

    std::uint64_t           unk00;     // 00
    BSExtraData*            data;      // 08
    void*                   presence;  // 10
    mutable BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kTemporaryBit = 14;

    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void Slot3E();  // 3E
    virtual void Update3DPosition(bool a_warp);  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void TryMoveToMiddleLow();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void                     FreeMultiBound();                          // callee at 0x301bc0
    TESObjectREFR*           GetMultiBoundRef() const;                  // callee at 0x301da0
    static BSMultiBound*     GetMultiBound(ObjectRefHandle a_ref);      // callee at 0x301b00
    static BSMultiBoundRoom* GetMultiBoundRoom(ObjectRefHandle a_ref);  // callee at 0x301be0

    NiMatrix3* GetRotationMatrix(NiMatrix3& a_matrix) const;  // callee at 0x2eedd0
    TESForm* GetEmittanceSource();       // callee at 0x301ff0
    bool     IsSkyStaticRef() const;     // callee at 0x2f62a0
    bool     IsPersistent() const;       // callee at 0x2e4ac0
    void     AddLight(bool a_magicLight);  // callee at 0x2e7860
    bool     ShouldPlaySound() const;    // callee at 0x2f51b0
    bool     Function2f5210() const;     // callee at 0x2f5210
    void     AttachSound(bool a_attach);  // callee at 0x2f4cc0
    void     AddWaterRefToWaterSystem();       // callee at 0x2f56e0
    bool     IsTemporaryFormID() const;  // callee at 0x1e6010
    bool     PlacesDecal() const;        // callee at 0x2e3fd0
    bool     IsActivatingChildren() const;  // callee at 0x302bc0

    ObjectRefHandle   GetHandle();                                 // callee at 0x2f60c0
    BGSEncounterZone* GetEncounterZone() const;                    // callee at 0x300ab0
    void              SetEncounterZone(BGSEncounterZone* a_zone);  // callee at 0x300b60
    NiAVObject* GetNiNode();             // callee at 0x2ebce0
    REFR_LIGHT* GetLight();              // callee at 0x2e7560
    void SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0
    void SetRotation(const NiPoint3& a_angle);     // callee at 0x2f0c30
    void     Function17fcd0(std::uint32_t a_arg1, bool a_arg2);  // callee at 0x17fcd0
    bool     MoveToEditorLocation(TESObjectCELL* a_cell, bool a_now);  // callee at 0x2dfbd0
    float    Function2f40a0(const NiPoint3& a_position);  // callee at 0x2f40a0, the distance to a position
    DoorTeleportData* GetTeleportData();                  // callee at 0x301090

    // The object that this reference places in the world.
    TESBoundObject* GetObjectReference() const { return objectReference; }
    // Whether the reference has no place in the game's data.
    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    std::uint64_t    unk30;            // 30
    std::uint64_t    unk38;            // 38
    TESBoundObject*  objectReference;  // 40
    NiPoint3         angle;            // 48
    NiPoint3         location;         // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
    std::uint64_t    unk90;            // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern TESObjectREFR* g_actor31df300;  // data at 0x31df300; presumably the player

// The handle of a reference; one that nobody holds gets the empty handle.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle(g_invalidHandle219e55c);
    }
    return ObjectRefHandle(a_ref);
}

class TESIcon : public BaseFormComponent
{
public:
    BSFixedString textureName;  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class TESWeightForm : public BaseFormComponent
{
public:
    float         weight;  // 08
    std::uint32_t unk0C;   // 0C
};

class TESValueForm : public BaseFormComponent
{
public:
    std::int32_t  value;  // 08
    std::uint32_t unk0C;  // 0C
};

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};

// The data of a light.
struct OBJ_LIGH
{
    std::int32_t  time;                       // 00
    std::uint32_t radius;                     // 04
    std::uint32_t color;                      // 08
    std::uint32_t flags;                      // 0C
    float         fallofExponent;             // 10
    float         fov;                        // 14
    float         nearDistance;               // 18
    float         flickerPeriodRecip;         // 1C
    float         flickerIntensityAmplitude;  // 20
    float         flickerMovementAmplitude;   // 24
};
static_assert(sizeof(OBJ_LIGH) == 0x28, "OBJ_LIGH size");

// A light. The virtual functions of its parts are left out.
class TESObjectLIGH :
    public TESBoundAnimObject,         // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public BGSMessageIcon,             // 088
    public TESWeightForm,              // 0A0
    public TESValueForm,               // 0B0
    public BGSDestructibleObjectForm,  // 0C0
    public BGSEquipType                // 0D0
{
public:
    void Update(REFR_LIGHT* a_light, TESObjectREFR* a_ref);  // callee at 0x274bc0

    OBJ_LIGH                lightData;       // 0E0
    float                   fade;            // 108
    std::uint32_t           unk10C;          // 10C
    BGSSoundDescriptorForm* sound;           // 110
    NiColor                 emittanceColor;  // 118
    std::uint32_t           unk124;          // 124
    BGSLensFlare*           lensFlare;       // 128
};
static_assert(offsetof(TESObjectLIGH, emittanceColor) == 0x118, "TESObjectLIGH::emittanceColor offset");
static_assert(sizeof(TESObjectLIGH) == 0x130, "TESObjectLIGH size");

// A region of a world space.
class TESRegion : public TESForm
{
public:
    TESWeather* SelectWeather() const;                      // callee at 0x24f8a0
    void        SetCurrentWeather(TESWeather* a_weather);  // callee at 0x24f820

    TESRegionDataList*                 dataList;        // 20
    BSSimpleList<TESRegionPointList*>* pointLists;      // 28
    TESWorldSpace*                     worldSpace;      // 30
    TESWeather*                        currentWeather;  // 38
    NiColor                            emittanceColor;  // 40
    std::uint32_t                      unk4C;           // 4C
};
static_assert(offsetof(TESRegion, emittanceColor) == 0x40, "TESRegion::emittanceColor offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");

// The sky, as far as its colours.
class Sky
{
public:
    // The colour that the statics of the sky glow with.
    static constexpr std::size_t kStaticColor = 13;

    // Four packed colours and the weight of each.
    struct COLOR_BLEND
    {
        std::uint32_t colors[4];   // 00
        float         weights[4];  // 10
    };
    static_assert(sizeof(COLOR_BLEND) == 0x20, "COLOR_BLEND size");

    virtual ~Sky();  // 00

    static Sky* GetSingleton();                          // callee at 0x1c7d00
    void        AddSkyStaticRef(ObjectRefHandle a_ref);  // callee at 0x418f10
    void        RemoveSkyStaticRef(ObjectRefHandle a_ref);  // callee at 0x419020
    // Finds the two times of day that a colour lies between and the weights of their colours.
    void FillColorBlend(COLOR_BLEND& a_blend, TESWeather* a_currentWeather, float a_weatherPct, std::int32_t& a_time1, std::int32_t& a_time2);  // callee at 0x416760
    // Fills in one colour of two weathers at the two times.
    void FillColorBlendColors(COLOR_BLEND& a_blend, TESWeather* a_currentWeather, TESWeather* a_lastWeather, std::int32_t a_colorType, std::int32_t& a_time1,
        std::int32_t& a_time2);                                                     // callee at 0x416a20
    void SetColor(NiColor& a_color, COLOR_BLEND* a_blend, float a_addFlash) const;  // callee at 0x414cf0
    float GetFlash() const { return flash; }
    void        GetDirectionalAmbientColorsFromTemplate(BGSLightingTemplate* a_template, BGSLightingTemplate* a_previous, float a_blend, NiColor (&a_colors)[3][2],
               NiColor& a_specular, float& a_fresnel);  // callee at 0x416fc0

    NiPointer<NiNode>    root;                     // 008
    NiPointer<NiNode>    moonsRoot;                // 010
    NiPointer<NiNode>    auroraRoot;               // 018
    void*                auroraDBHandle;           // 020
    BGSLightingTemplate* extLightingOverride;      // 028
    ObjectRefHandle      currentRoom;              // 030
    ObjectRefHandle      previousRoom;             // 034
    float                lightingTransition;       // 038
    float                lightingTransitionTimer;  // 03C
    TESClimate*          currentClimate;           // 040
    TESWeather*          currentWeather;           // 048
    TESWeather*          lastWeather;              // 050
    TESWeather*          defaultWeather;           // 058
    TESWeather*          overrideWeather;          // 060
    TESRegion*           region;                   // 068
    Atmosphere*          atmosphere;               // 070
    Stars*               stars;                    // 078
    Sun*                 sun;                      // 080
    Clouds*              clouds;                   // 088
    Moon*                masser;                   // 090
    Moon*                secunda;                  // 098
    Precipitation*       precip;                   // 0A0
    NiColor              skyColor[17];             // 0A8
    std::uint32_t        unk174;                   // 174
    std::uint64_t        unk178;                   // 178
    NiColor              unk180;                   // 180
    float                windSpeed;                // 18C
    float                windAngle;                // 190
    float                fogNear;                  // 194
    float                fogFar;                   // 198
    std::uint32_t        unk19C;                   // 19C
    std::uint32_t        unk1A0;                   // 1A0
    std::uint32_t        unk1A4;                   // 1A4
    float                fogPower;                 // 1A8
    float                fogClamp;                 // 1AC
    float                currentGameHour;          // 1B0
    float                lastWeatherUpdate;        // 1B4
    float                currentWeatherPct;        // 1B8
    std::uint32_t        mode;                     // 1BC
    BSSimpleList<SkySound*>* skySoundList;         // 1C0
    float                flash;                    // 1C8
    std::uint32_t        unk1CC;                   // 1CC
};
static_assert(offsetof(Sky, skyColor) == 0xA8, "Sky::skyColor offset");
static_assert(offsetof(Sky, flash) == 0x1C8, "Sky::flash offset");

// Hands a colour to the materials below a node; nothing happens without a node.
void Function14ebfd0(NiAVObject* a_node, NiColor* a_emittance);  // callee at 0x14ebfd0

// One entry of a map and the link to the next entry of its chain.
template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;   // 00
    Key         key;    // 08
    T           value;  // 10
};

template <class Item>
class DFALL;

// A chained hash table: the heads of its chains and the number of entries.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    using Item = NiTMapItem<Key, T>;

    virtual ~NiTMapBase();                                               // 00
    virtual std::uint32_t KeyToHashIndex(Key a_key) const;               // 01
    virtual bool          IsKeysEqual(Key a_lhs, Key a_rhs) const;       // 02
    virtual void          SetValue(Item* a_item, Key a_key, T a_value);  // 03
    virtual void          ClearValue(Item* a_item);                      // 04
    virtual Item*         NewItem() = 0;                                 // 05
    virtual void          DeleteItem(Item* a_item) = 0;                  // 06

    // Stores a value under a key, in the entry that has the key already or in a new one.
    void SetAt(Key a_key, T a_value)
    {
        const std::uint32_t index = KeyToHashIndex(a_key);
        Item*               item = _data[index];
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                item->value = a_value;
                return;
            }
            item = item->next;
        }
        item = NewItem();
        SetValue(item, a_key, a_value);
        item->next = _data[index];
        _data[index] = item;
        ++_size;
    }

    // Takes the entry of a key out; returns whether there was one.
    bool RemoveAt(Key a_key)
    {
        const std::uint32_t index = KeyToHashIndex(a_key);
        Item*               item = _data[index];
        if (!item) {
            return false;
        }
        if (IsKeysEqual(a_key, item->key)) {
            _data[index] = item->next;
            ClearValue(item);
            DeleteItem(item);
            --_size;
            return true;
        }
        Item* previous = item;
        item = item->next;
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                previous->next = item->next;
                ClearValue(item);
                DeleteItem(item);
                --_size;
                return true;
            }
            previous = item;
            item = item->next;
        }
        return false;
    }

    // The first item, or nothing when the map is empty.
    Item* GetFirst() const
    {
        for (std::uint32_t index = 0; index < _capacity; ++index) {
            if (_data[index]) {
                return _data[index];
            }
        }
        return nullptr;
    }

    // Hands out the key and the value of an item and moves on to the next one.
    void GetNext(Item*& a_item, Key& a_key, T& a_value) const
    {
        const Item* const item = a_item;
        a_key = item->key;
        a_value = item->value;
        a_item = FindNext(item);
    }

    std::uint32_t _capacity;  // 08
    Item**        _data;      // 10
    std::uint32_t _size;      // 18

private:
    // The item after another one, in its chain or in a later one.
    Item* FindNext(const Item* a_item) const
    {
        if (a_item->next) {
            return a_item->next;
        }
        for (std::uint32_t index = KeyToHashIndex(a_item->key) + 1; index < _capacity; ++index) {
            if (_data[index]) {
                return _data[index];
            }
        }
        return nullptr;
    }
};

template <class Key, class T>
class NiTMap : public NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>
{
public:
    using Item = NiTMapItem<Key, T>;

    ~NiTMap() override;                       // 00
    Item* NewItem() override;                 // 05
    void  DeleteItem(Item* a_item) override;  // 06
};
static_assert(sizeof(NiTMap<TESForm*, ObjectRefHandle>) == 0x20, "NiTMap size");

// What a cell keeps while it is loaded.
struct LOADED_CELL_DATA
{
    LOADED_CELL_DATA();   // callee at 0x2d06c0
    ~LOADED_CELL_DATA();  // callee at 0x2d1700

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiPointer<BSPortalGraph>                             portalGraph;             // 000
    NiPointer<NiNode>                                    cell3D;                  // 008
    NiPointer<NiNode>                                    lightMarkerNode;         // 010
    NiPointer<NiNode>                                    soundMarkerNode;         // 018
    NiPointer<NiNode>                                    multiBoundNode;          // 020
    void*                                                unk028;                  // 028
    BSSimpleList<ObjectRefHandle>                        unk030;                  // 030
    BSTArray<ObjectRefHandle>                            unk040;                  // 040
    BSTArray<ObjectRefHandle>                            flickeringLights;        // 058
    NiTMap<TESForm*, ObjectRefHandle>                    emittanceSourceRefMap;   // 070
    NiTMap<ObjectRefHandle, NiAVObject*>                 emittanceLightRefMap;    // 090
    NiTMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>> multiboundRefMap;        // 0B0
    NiTMap<BSMultiBoundNode*, ObjectRefHandle>           refMultiboundMap;        // 0D0
    BSSimpleList<ObjectRefHandle>                        activatingRefs;          // 0F0
    BSSimpleList<ObjectRefHandle>                        unk100;                  // 100
    NiPointer<QueuedFile>                                unk110;                  // 110
    BSTArray<ObjectRefHandle>                            pathRefs;                // 118
    BSTArray<ObjectRefHandle>                            decalRefs;               // 130
    BSTArray<ObjectRefHandle>                            skyActors;               // 148
    BGSEncounterZone*                                    encounterZone;           // 160
    bool                                                 decalsQueued;            // 168
    std::int32_t                                         criticalQueuedRefCount;  // 16C
    std::int32_t                                         queuedRefCount;          // 170
    std::int32_t                                         queuedDistantRefCount;   // 174
    std::int32_t                                         unk178;                  // 178
    bool                                                 refsFullyLoaded;         // 17C
};
static_assert(offsetof(LOADED_CELL_DATA, emittanceSourceRefMap) == 0x70, "LOADED_CELL_DATA::emittanceSourceRefMap offset");
static_assert(offsetof(LOADED_CELL_DATA, emittanceLightRefMap) == 0x90, "LOADED_CELL_DATA::emittanceLightRefMap offset");
static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA size");

// Hashes the pointer itself.
inline void HashKey(std::uint32_t& a_crc, const NiPointer<TESObjectREFR>& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<const std::uint64_t&>(a_key));
}

// One place of a set. A set is a table in which each key is its own value, so a place keeps the two only once.
template <class T>
struct SetEntry
{
    SetEntry(SetEntry* a_next, const T& a_key, const T&) : Key(a_key), pNext(a_next) {}

    const T& GetKey() const { return Key; }
    // The place has the value already when it has the key.
    void Assign(const T&) {}

    T         Key;    // 00
    SetEntry* pNext;  // 08
};

struct ReferenceTableTraits
{
    using KeyType = NiPointer<TESObjectREFR>;
    using ValueType = KeyType;
    using EntryType = SetEntry<KeyType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};

namespace BSContainer
{
    // What a visitor says about going on.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The places of the references of a cell and the walk over them.
class ReferenceEntries : public BSTScatterTable<ReferenceTableTraits>
{
    // A used place of the table and the end of the table.
    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at a place of a range.
        ConstIterator(EntryType* a_current, const EntryType* a_end) : current(a_current), end(a_end) {}

        bool             operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const EntryType& operator*() const { return *current; }

        // Goes on to the next used place, or to the end.
        const ConstIterator& operator++()
        {
            bool occupied = false;
            do {
                ++current;
                if (current >= end) {
                    break;
                }
                if (current->pNext) {
                    occupied = true;
                }
            } while (!occupied);
            return *this;
        }

        EntryType*       current;  // 00
        const EntryType* end;      // 08
    };

    // The first used place from a_start on, or a_end.
    static EntryType* GetOccupied(EntryType* a_start, const EntryType* a_end)
    {
        bool       occupied = false;
        EntryType* current = a_start;
        while (!occupied && current < a_end) {
            if (current->pNext) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator    first;
        EntryType* const start = kStorage.pTable;
        if (start) {
            const EntryType* last = start + uiSize;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (EntryType* const start = kStorage.pTable) {
            EntryType* last = start + uiSize;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Hands each reference on to the visitor of the caller.
    template <class Visitor>
    class Shim
    {
    public:
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref) { return visit(a_ref); }

    private:
        Visitor& visit;  // 00
    };

    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    // The walk behind ForEach.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto                result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).GetKey());
            ++it;
        }
        return result;
    }
};
static_assert(sizeof(ReferenceEntries) == 0x28, "ReferenceEntries size");

// What lies before the table in a set.
struct ReferenceTableHead
{
    std::uint64_t unk00;  // 00
};

// The references of a cell, without values.
class ReferenceTable : public ReferenceTableHead, public ReferenceEntries
{
public:
    // Adds a reference unless it is there already.
    void AddElement(const NiPointer<TESObjectREFR>& a_key)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(a_key, a_key, previous);
    }

    // Takes a reference out; returns whether it was there.
    bool RemoveElement(const NiPointer<TESObjectREFR>& a_key);

    std::uint32_t Count() const { return uiSize - uiFree; }
};
static_assert(sizeof(ReferenceTable) == 0x30, "ReferenceTable size");

// noinline: own body at 0x2d5e60; the image calls it out of line from RemoveReference
__declspec(noinline) inline bool ReferenceTable::RemoveElement(const NiPointer<TESObjectREFR>& a_key)
{
    const std::uint32_t hash = HashOf(a_key);
    EntryType* const    entries = kStorage.pTable;
    bool                removed = false;
    if (entries) {
        EntryType* entry = &entries[hash & (uiSize - 1)];
        if (entry->pNext) {
            EntryType* previous = nullptr;
            do {
                if (entry->Key == a_key) {
                    removed = true;
                    EntryType* const next = entry->pNext;
                    if (next == pSentinel) {
                        if (previous) {
                            previous->pNext = pSentinel;
                        }
                        entry->pNext = nullptr;
                        entry->~EntryType();
                    } else {
                        // The next entry of the chain moves into the place that became free.
                        // NOTE: original clears the link here although the copy overwrites it. So does the general removal,
                        // ConditionalRemoveAt in bscore/BSTScatterTable.h, which cannot be used here as it needs entries with a value.
                        entry->pNext = nullptr;
                        entry->~EntryType();
                        memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                        next->pNext = nullptr;
                    }
                    ++uiFree;
                } else {
                    previous = entry;
                    entry = entry->pNext;
                }
            } while (!removed && entry != pSentinel);
        }
    }
    return removed;
}

extern TESBoundObject* g_multiBoundBase31df240;  // data at 0x31df240
extern TESBoundObject* g_multiBoundBase31df250;  // data at 0x31df250

// Set while the thread reads plugin data; changes made then are not changes to the cell.
extern __declspec(thread) bool g_suppressCellCreation_tls_0x5d8;

// The allocation context for the data of a cell.
constexpr std::uint32_t kCellMemoryContext = 0x6A;

// A cell of the world. Partial view: its own virtual functions are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr std::uint32_t kPersistentFlag = 0x400;  // of the form's flags
    static constexpr std::uint32_t kSkyCellBit = 13;         // of the form's flags
    static constexpr std::uint16_t kInteriorFlag = 1;        // of the cell's flags
    static constexpr std::uint16_t kTempDataLoaded = 0x10;   // of the cell's flags
    static constexpr std::uint16_t kFullySeen = 1;           // of the cell's game flags
    static constexpr std::uint32_t kFlagsChanged = 1u << 1;      // of the changes that a save keeps
    static constexpr std::uint32_t kSeenDataChanged = 1u << 31;  // of the changes that a save keeps
    static constexpr std::uint8_t  kAttaching = 6;           // cellState
    static constexpr std::uint8_t  kAttached = 7;            // cellState

    // Keeps account of a reference whose materials glow: a light by its handle, others by what makes them glow.
    void AddEmittanceRef(ObjectRefHandle a_ref);  // compared: 0x2d94b0
    // Puts a reference into the cell without the work that a loaded cell needs.
    void AddReferenceSimple(TESObjectREFR* a_ref);  // compared: 0x2dafa0
    // Gives a multibound reference its node and its bound and enters both in the cell's maps; no node for a room that belongs to another.
    BSMultiBoundNode* AddMultiBoundRef(ObjectRefHandle a_ref, bool a_isOverlapped);  // compared: 0x2da3d0
    // The node that a multibound reference has in this cell, or nothing.
    BSMultiBoundNode* GetMultiBoundNode(ObjectRefHandle a_ref);  // callee at 0x2da8d0
    // Puts an object below the nodes of the multibound references that it lies in.
    void AttachObjectToMultibounds(TESObjectREFR* a_ref, bool a_forceRoomTest, bool a_multipleRoomTest);  // callee at 0x2ca230

    // Brings a reference of a cell that becomes attached into the systems of the world.
    void AttachToWorldRefHelper(ObjectRefHandle a_ref);  // compared: 0x2cb870

    // Marks the map squares near a position of the player as seen, in the player's cell and in the neighbours within reach.
    static void UpdateSeenDataForPlayerLoc(const NiPoint3& a_worldCoord, TESObjectCELL* a_parentCell);  // compared: 0x2c8720
    void        UpdateSeenData(const NiPoint3& a_coord);                                              // compared: 0x2c89c0
    // The seen squares of one section of an interior cell; adds the section when it is missing and asked for.
    IntSeenData* GetIntSeenSection(std::int8_t a_x, std::int8_t a_y, bool a_create);  // callee at 0x2c8fe0

    void ClearSeenData();            // expanded in 0x2c89c0
    void SetFullySeen(bool a_seen);  // expanded in 0x2c89c0

    EXTERIOR_DATA* GetExteriorData() const;                            // expanded in 0x2c89c0
    void           GetWorldCoordinates(float& a_x, float& a_y) const;  // own body at 0x2bc6d0, expanded in 0x2c89c0

    // Removes references that the cell holds more than once; returns how many.
    std::int32_t RemoveDuplicateReferences();                       // compared: 0x2db4f0
    std::int32_t RemoveDuplicateReferences(NiPointer<TESObjectREFR> a_ref);

    struct RENDER_DATA;
    struct RENDER_FAILURE_DATA;
    struct RENDER_TEST_DATA;

    // Draws the world from a position in eight directions at three pitches and tells whether every picture stays within the limits.
    static bool RenderTestPos(TESObjectCELL* a_cell, const NiPoint3& a_position, RENDER_TEST_DATA* a_testData);  // compared: 0x2c63f0
    // Draws the world once from a position and tells whether the cost stays within the limits.
    static bool RenderTestPosRot(TESObjectCELL* a_cell, const NiPoint3& a_position, const NiMatrix3& a_rotation, RENDER_TEST_DATA* a_testData);  // compared: 0x2c67c0

    bool HandleExpiredReferences();  // compared: 0x2c3dc0
    void Function2c1400();           // compared: 0x2c1400
    void UnLoadAllTempData();        // compared: 0x2c5890
    bool LoadAllTempData();          // compared: 0x2c52d0
    bool LoadTempDataFromFile(TESFile* a_file);  // callee at 0x2c5490
    // Where a plugin keeps what an interior cell holds only while it is loaded, or zero.
    std::uint32_t GetTempDataOffset(TESFile* a_file);

    // Shows a visitor the references within a radius of either of two points, in the cell and in all that its doors lead to. Returns
    // false when the visitor asked to stop, and also whenever the walk went on in the world outside.
    static bool EnumReferencesCloseToPointFromInterior(TESObjectCELL* a_cell, const NiPoint3& a_origin, float a_originRadius, const NiPoint3& a_destination,
        float a_destinationRadius, ReferenceVisitor a_visit, void* a_data);  // compared: 0x2c28f0

    void Function2cb090();           // callee at 0x2cb090
    void Function2c04e0();           // callee at 0x2c04e0
    TESObjectLAND* GetLand();        // callee at 0x2bcbf0
    void UpdateGrassFade();          // compared: 0x2cb300
    void CreateLoadedData();         // compared: 0x2cbf50
    void FreeLoadedData();           // compared: 0x2cc340

    // Whether a cell that was last seen at a time is due for a reset; one that was cleared waits longer.
    static bool CheckShouldReset(std::uint32_t a_currentTime, std::uint32_t a_lastSeenTime, bool a_cleared);

    BGSLocation*      GetLocation() const;        // callee at 0x2bb180
    BGSEncounterZone* GetEncounterZone() const;   // callee at 0x2be700
    NiTMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>>* GetMultiboundRefMap();  // callee at 0x2cb160
    NiTMap<BSMultiBoundNode*, ObjectRefHandle>*           GetRefMultiboundMap();  // callee at 0x2cb190

    void UpdateActivatingRefs();             // callee at 0x2c24e0
    void UpdateManagedNodes(float a_time);   // compared: 0x2b9750
    void UpdateEmittance(float a_time);      // compared: 0x2ba000
    void UpdateAllRefsLoaded();              // expanded in 0x2ba000
    void UpdateManagedNodeTransforms();      // compared: 0x2ba5d0
    void UpdateReferencePaths(BSScrapArray<NiPointer<TESObjectREFR>>& a_leftCell);  // compared: 0x2ba8b0
    void SetLowestProcessToMiddleLow(bool a_set);  // compared: 0x2bb2d0

    // Takes a reference out of the cell and out of everything that the loaded cell keeps about it.
    void RemoveReference(TESObjectREFR* a_ref);  // compared: 0x2bfe20

    // Gives the colours that light an interior from its six directions, the tint of their highlights and its fresnel power.
    void GetDataDirectionalAmbientColors(NiColor (&a_colors)[3][2], NiColor& a_specular, float& a_fresnel);  // compared: 0x2bc790

    // What the cell's record says of its place or its light; which one depends on the kind of the cell.
    union CellData
    {
        EXTERIOR_DATA* exterior;
        INTERIOR_DATA* interior;
    };

    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
    void GetGroundPoint(NiPoint3& a_position, NiPoint3& a_rotation, bool a_option);  // callee at 0x2c35c0
    bool IsPersistentCell() const;                       // callee at 0x2bb140
    void RemoveActivatingRef(ObjectRefHandle a_ref);     // callee at 0x2d9dd0
    void RemoveAnimatedRef(ObjectRefHandle a_ref);       // callee at 0x2d9280
    void RemoveEmittanceRef(ObjectRefHandle a_ref);      // compared: 0x2d97c0
    void RemoveLoadedEntry2d9010(ObjectRefHandle a_ref);  // callee at 0x2d9010
    void RemoveSkyActor(Actor* a_actor);                 // callee at 0x2d9b30
    void RemoveDecalRef(ObjectRefHandle a_ref);          // callee at 0x2da1f0

    bool IsInteriorCell() const { return (cellFlags & kInteriorFlag) != 0; }
    bool IsSkyCell() const { return (formFlags >> kSkyCellBit) & 1; }
    void EnterReferenceListLock();                // callee at 0x2cbed0
    void ExitReferenceListLock();                 // callee at 0x2cbef0

    BSSpinLock                          grassCreateLock;   // 030
    BSSpinLock                          grassTaskLock;     // 038
    std::uint16_t                       cellFlags;         // 040
    std::uint16_t                       cellGameFlags;     // 042
    std::uint8_t                        cellState;         // 044
    bool                                autoWaterLoaded;   // 045
    bool                                cellDetached;      // 046
    std::uint8_t                        unk047;            // 047
    ExtraDataList                       extraList;         // 048
    CellData                            cellData;          // 068
    TESObjectLAND*                      cellLand;          // 070
    float                               waterHeight;       // 078
    std::uint32_t                       unk07C;            // 07C
    NavMeshArray*                       navMeshes;         // 080
    ReferenceTable                      references;        // 088
    NiPointer<TESObjectREFR>            firstReference;    // 0B8
    BSTArray<NiPointer<TESObjectREFR>>  objectList;        // 0C0
    BSTArray<void*>                     unk0D8;            // 0D8
    BSTArray<void*>                     waterObjects;      // 0F0
    BSTArray<void*>                     unk108;            // 108
    BSSpinLock                          spinLock;          // 120
    // An interior cell lies in no world and keeps the place of its data in its plugin here.
    union
    {
        TESWorldSpace* worldSpace;      // 128
        std::uint32_t  tempDataOffset;  // 128
    };
    LOADED_CELL_DATA*                   loadedData;        // 130
    BGSLightingTemplate*                lightingTemplate;  // 138
    std::uint64_t                       unk140;            // 140
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, firstReference) == 0xB8, "TESObjectCELL::firstReference offset");
static_assert(offsetof(TESObjectCELL, objectList) == 0xC0, "TESObjectCELL::objectList offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");
