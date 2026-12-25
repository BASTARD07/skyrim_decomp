// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; its last comparison and the names follow it and are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f5.cpp:123
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:4687 (ProcessLists::DistanceListCompareFn of an earlier game, the same comparison)
// ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, no member is read
// ProcessLists::DistanceListCompareFn, ahCompare1, ahCompare2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 for this runtime
// Actor::unkA0: GUESS(low)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives this callee
// GetDistanceBetweenSquared::a_other, a_ignoreDisabled, GetDistanceBetweenSquared::a_ignoreWorldspace: GUESS(low); as in the merged header skyrim_shared/refs/TESObjectREFR.h
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer, as in the merged unit skyrim/ai/ProcessLists_7861a0.h
// g_player3230778: GUESS(low); the player pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0

    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class AIProcess;

// Partial view up to the process.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // 0x3230778

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class ProcessLists
{
public:
    static std::int32_t DistanceListCompareFn(const ActorHandle& ahCompare1, const ActorHandle& ahCompare2);
};
