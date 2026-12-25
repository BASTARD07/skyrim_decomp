// Source exposure: mixed (sibling sources; community headers; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; the player test of the sibling is missing here, and offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_f4.cpp:639
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:12066
// Actor::IsFollowing, pTarget, pPackage, bFollowing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, Actor, Character, TESPackage, currentProcess, PACKAGE_PROCEDURE_TYPE, kFollow, kAccompany, packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess::GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess, ActorProcess::GetTarget, ActorProcess::GetFollowTarget: GUESS(low); as in the merged units skyrim/ai/ActorProcess_6e9a50.h and ActorProcess_6e9330.h
// BSHandleRefObject, ObjectRefHandle, ObjectRefHandlePtr: declared in the included header
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, BSExtraData, TESBoundObject, TESObjectCELL, LOADED_REF_DATA, ExtraDataList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/ActorValueOwner_41f760.h
// unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kAccompany = 7
};

class TESPackage
{
public:
    std::uint32_t unk00[9];  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 24
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");

class ActorProcess
{
public:
    TESPackage* GetPackageThatIsRunning();    // compared callee: 0x6e9a80
    ObjectRefHandle GetTarget() const;        // compared callee: 0x6e9700
    ObjectRefHandle GetFollowTarget() const;  // compared callee: 0x6e9720
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSExtraData;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ExtraDataList
{
public:
    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint64_t _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30[2];      // 30
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    bool IsFollowing(Actor* pTarget);  // compared: 0x69ff80

    std::uint64_t unkA0[11];       // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};
