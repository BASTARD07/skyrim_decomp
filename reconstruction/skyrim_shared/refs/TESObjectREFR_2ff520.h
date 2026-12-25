// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11126
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::SetMarkerReserved, ExtraReservedMarkers::SetMarkerReserved, ExtraUsedMarkers::GetMarkerUser, aiMarkerIndex, apActor, abVal, abAllowOverwriting, auiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, TESForm::AddChange, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectCELL, LOADED_REF_DATA, Actor, ActorHandle, ExtraDataType, ExtraDataType::kUsedMarkers, ExtraDataType::kReservedMarkers, BSExtraData::next, MarkerUsedData, a_changeFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraDataList, BSExtraData, ExtraUsedMarkers, ExtraReservedMarkers: EXE_RTTI STANDIN
// ExtraDataList::GetByType, ExtraDataList::Add, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, a_type, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_160da0.h
// ExtraReservedMarkers::ExtraReservedMarkers, ExtraReservedMarkers::reservedMarkerArray, ExtraReservedMarkers::unk28: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged ExtraReservedMarkers_303f20.h
// TESForm::Slot01 to TESForm::Slot3A, TESForm::unk1B, TESObjectREFR::unk30, TESObjectREFR::kMarkerChange, ExtraDataList::unk00, ReservedMarkerArray, ReservedMarkerArray::data, ReservedMarkerArray::capacity, ReservedMarkerArray::unk0C, ReservedMarkerArray::size, ReservedMarkerArray::unk14, a_extra: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

enum class ExtraDataType
{
    kUsedMarkers = 0x12,
    kReservedMarkers = 0x7E
};

// Partial view: only the virtual destructor is declared; other slots are left out.
class BSExtraData
{
public:
    // Extra-data records live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraUsedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerUser(std::uint32_t auiIndex) const;  // callee at 0x1820a0
};

struct MarkerUsedData;

// The engine array of the reserved markers; its elements are not touched here.
struct ReservedMarkerArray
{
    MarkerUsedData* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
    std::uint32_t   unk14;     // 14
};
static_assert(sizeof(ReservedMarkerArray) == 0x18, "ReservedMarkerArray size");

class ExtraReservedMarkers : public BSExtraData
{
public:
    ExtraReservedMarkers();  // callee at 0x303f20

    void SetMarkerReserved(std::uint32_t auiIndex, Actor* apActor, bool abVal);  // callee at 0x182280

    ReservedMarkerArray reservedMarkerArray;  // 10
    std::uint64_t       unk28;                // 28
};
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);              // callee at 0x17e0e0

    std::uint64_t   unk00;     // 00
    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E();
    virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();


    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectCELL;
struct LOADED_REF_DATA;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The change flag of the reference's marker lists.
    static constexpr std::uint32_t kMarkerChange = 0x80000000;

    bool SetMarkerReserved(std::uint32_t aiMarkerIndex, Actor* apActor, bool abVal, bool abAllowOverwriting);

    std::uint64_t    unk30[2];    // 30
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
