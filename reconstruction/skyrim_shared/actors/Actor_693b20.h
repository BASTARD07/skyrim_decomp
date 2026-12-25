// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB facts, no name taken from them; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetHeadingTarget and Actor::GetMaxHeadTrackDistance, from the Fallout 4 bodies cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:538
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:23486 (GetHeadingTarget of an earlier game; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_2_o2.cpp:226
// Actor::GetHeadingTarget, Actor::GetMaxHeadTrackDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, Actor, Actor::currentProcess, Actor::race, ObjectRefHandle, TESPackage, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AIProcess, AIProcess::GetHeadtrackTarget, AIProcess::currentPackage, ActorPackage, ActorPackage::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESRace, TESRace::data, RACE_DATA, RACE_DATA::raceSize, RACE_SIZE, kExtraLarge: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// AIProcess::GetPackageThatIsRunning: GUESS(low); as in the merged unit skyrim/ai/ActorProcess_6f3370.h
// TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_from, a_skipDisabled, a_anyWorldspace, g_player3230778: GUESS(low); the last as in the merged unit skyrim/ai/AIProcess_6eca70.h
// g_invalidHandle219e55c: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_372630.h
// Actor::GetPackageThatIsRunning: GUESS(low); an inline accessor with the null test, named after the function of the process it calls
// Actor::GetPackageTarget, ObjectRefPtr, g_maxHeadTrackDistance209ff20, g_maxHeadTrackDistanceLarge209ff50, unk00, unk000, unk1B, unk1C, unk20, unk30, unk38, unk70, unk9C, unk0A0, unk100: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESPackage;
class TESObjectREFR;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern float g_maxHeadTrackDistance209ff20;       // data at 0x209ff20
extern float g_maxHeadTrackDistanceLarge209ff50;  // data at 0x209ff50

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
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
    float GetDistanceBetweenSquared(
        const TESObjectREFR* a_from, bool a_skipDisabled, bool a_anyWorldspace) const;  // compared callee: 0x2f41e0

    std::uint64_t    unk30;         // 30
    std::uint64_t    unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[5];      // 70
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class RACE_SIZE : std::uint32_t
{
    kExtraLarge = 3
};

struct RACE_DATA
{
    std::uint8_t unk00[0x40];  // 00
    RACE_SIZE    raceSize;     // 40
};

class TESRace : public TESForm
{
public:
    std::uint8_t unk20[0xC8];  // 020
    RACE_DATA    data;         // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// What the actor's process runs at the moment.
class ActorPackage
{
public:
    std::uint8_t    unk00[0x18];  // 00
    ObjectRefHandle target;       // 18
};

class AIProcess
{
public:
    ObjectRefHandle GetHeadtrackTarget() const;  // compared callee: 0x6ff050
    TESPackage*     GetPackageThatIsRunning();   // compared callee: 0x6e9a80

    std::uint8_t unk000[0x18];    // 00
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

class Actor : public TESObjectREFR
{
public:
    ObjectRefHandle GetHeadingTarget();  // compared: 0x693b20

    // The package the actor's process runs, or null without a process.
    TESPackage* GetPackageThatIsRunning() const { return currentProcess ? currentProcess->GetPackageThatIsRunning() : nullptr; }

    // What the running package is aimed at.
    ObjectRefHandle GetPackageTarget() const
    {
        ObjectRefHandle target{ g_invalidHandle219e55c };
        if (currentProcess) {
            target = currentProcess->currentPackage.target;
        }
        return target;
    }

    // How far the actor turns its head for something.
    float GetMaxHeadTrackDistance() const
    {
        if (race->data.raceSize == RACE_SIZE::kExtraLarge) {
            return g_maxHeadTrackDistanceLarge209ff50;
        }
        return g_maxHeadTrackDistance209ff20;
    }

    std::uint8_t unk0A0[0x58];    // 0A0
    AIProcess*   currentProcess;  // 0F8
    std::uint8_t unk100[0xF8];    // 100
    TESRace*     race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
