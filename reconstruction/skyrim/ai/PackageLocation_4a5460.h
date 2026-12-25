// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagelocation.cpp:875
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// PackageLocation::LoadGame, apLoadGameBuffer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// PackageLocation, PackageLocation::~PackageLocation, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, a_context, a_ref, PackageLocation::Type, kNearReference, kInCell, kNearPackageStartLocation, kNearEditorLocation, kObjectID, kObjectType, kAlias_Reference, kAlias_Location, locType, rad, PackageLocation::data, PackageLocation::Data, object, refHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocationHandle: EXE_RTTI; the base of the location
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// IAIWorldLocation, AIWorldLocationContext, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// eObjType, uiAliasID, uiPackDataUID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of the union of the class there
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one handle word
// BGSLoadGameBuffer, LoadDataEndian, TESForm::LookupByID, a_data, a_size, a_formID, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged unit uses
// CreateRefHandle17e640, a_out: GUESS(low); the name of the merged unit bsscript/GameFunctions_35cfa0
// g_invalidHandle219e55c: GUESS(low); the name most merged units give it
// MakeRefHandle, kLiveCountMask: GUESS(low); after the merged unit skyrim/ai/PackageLocation_4a36b0
// LoadValue, a_value, a_swapSize, Unk10, Unk11, unk09, unk0A, handle, _handle: GUESS(low)
// BSHandleRefObject, refCount: declared in the included header
// BaseFormComponent: EXE_RTTI; partial view, the base of a form
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class IAIWorldLocation;
class AIWorldLocationContext;

// A save game being read; no data member is used here.
class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    bool ReadFormID(std::uint32_t& a_formID);                                            // callee at 0x637ab0

    // Reads one plain value written in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// The base of the forms and of their parts. Partial view: the slots after the destructor are left out.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The base that keeps the animation graphs of an object; only its destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the bases only.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // The part of the count word that says how many hold the reference.
    static constexpr std::uint32_t kLiveCountMask = 0x3FF;
};

struct ObjectRefHandle
{
    std::uint32_t _handle;  // 00
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The handle of a reference; a reference nobody holds gets the empty one.
inline ObjectRefHandle MakeRefHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & TESObjectREFR::kLiveCountMask) == 0) {
        handle._handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

class PackageLocation;

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                                 // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;     // 01
    virtual PackageLocation* GetAsPackageLocation();                                                   // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const = 0;  // 03
};

// A place a package runs at: how it is named, how far it reaches, and the reference, form or number that names it.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum Type
    {
        kNearReference = 0,
        kInCell = 1,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kAlias_Reference = 8,
        kAlias_Location = 9,
        Unk10 = 10,
        Unk11 = 11
    };

    union Data
    {
        TESForm*        object;
        ObjectRefHandle refHandle;
        std::uint32_t   eObjType;
        std::uint32_t   uiAliasID;
        std::uint8_t    uiPackDataUID;
    };

    ~PackageLocation() override;                                                                     // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;      // 01
    PackageLocation* GetAsPackageLocation() override;                                                // 02
    bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const override;  // 03

    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x4a5460

    std::int8_t   locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation::data offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
