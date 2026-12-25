// Source exposure: mixed (community declarations; CrashLogger PDB layouts; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array accessors follow CommonLibSSE-NG; names from it are labelled.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:138
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:13076 (an older, longer version; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared. The player members sit 0x10 bytes later than in the community base layout, the process pointer 8.
// Adapted bodies: BSTArray::operator[] and BSTArray::data follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); the other bodies were written from the image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, TESObjectREFR::CreateRefHandle, Actor, Actor::currentProcess, AIProcess, ActorHandle, ObjectRefHandle, PlayerCharacter, PlayerCharacter::bulletAutoAim, PlayerCharacter::autoAimActor, ProcessLists, ProcessLists::highActorHandles, BSTArray, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::operator[], BSTArray::data, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CleanUpOtherMobileObjects, AIProcess::RemoveHeadTrackTarget, PlayerCharacter::GetAutoAimActorSimple, PlayerCharacter::ClearAutoAim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's RemoveHeadTrackTarget also takes the actor of the process
// g_processLists219e570, g_player3230778, g_invalidHandle219e55c, g_zeroPoint331c458: GUESS(low); the names other merged units give these globals
// ActorPointer: STANDIN GUESS(low); a local name for the shared smart pointer
// BSTArray::buffer, a_reference, a_index, a_right, unk00, unkA0, unk100, unk4A0: GUESS(low)
// BSTArray::capacity, BSTArray::size (count here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the accessors there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
// BSTArray::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class AIProcess;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_right)
    {
        x = a_right.x;
        y = a_right.y;
        z = a_right.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Actor;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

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

// Which object a reference places, and where.
struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk30;            // 30, table of a further base class
    std::uint64_t unk38;            // 38, table of a further base class
    OBJ_REFR      data;             // 40
    void*         parentCell;       // 60
    void*         loadedData;       // 68
    std::uint64_t extraList[4];     // 70, kept as plain words
    std::uint64_t unk90;            // 90
    std::uint16_t refScale;         // 98
    std::int8_t   modelState;       // 9A
    bool          preDestroyed;     // 9B
    std::uint32_t unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void CleanUpOtherMobileObjects();  // compared: 0x690cb0

    std::uint8_t unkA0[0x58];      // A0
    AIProcess*   currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class AIProcess
{
public:
    void RemoveHeadTrackTarget(TESObjectREFR* a_reference);  // callee at 0x6fee40
};

extern const std::uint32_t g_invalidHandle219e55c;
extern const NiPoint3      g_zeroPoint331c458;

class PlayerCharacter : public Actor
{
public:
    ActorHandle GetAutoAimActorSimple() const { return autoAimActor; }

    // Stops aiming at an actor for the player.
    void ClearAutoAim()
    {
        autoAimActor.handle = g_invalidHandle219e55c;
        bulletAutoAim = g_zeroPoint331c458;
    }

    std::uint8_t unk100[0x394];  // 100
    NiPoint3     bulletAutoAim;  // 494
    std::uint8_t unk4A0[0x528];  // 4A0
    ActorHandle  autoAimActor;   // 9C8
};
static_assert(offsetof(PlayerCharacter, bulletAutoAim) == 0x494, "PlayerCharacter::bulletAutoAim offset");
static_assert(offsetof(PlayerCharacter, autoAimActor) == 0x9C8, "PlayerCharacter::autoAimActor offset");

template <class T>
class BSTArray
{
public:
    const T*      data() const { return buffer; }
    const T&      operator[](std::uint32_t a_index) const { return data()[a_index]; }
    std::uint32_t size() const { return count; }

    T*            buffer;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

class ProcessLists
{
public:
    std::uint8_t          unk00[0x30];       // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

extern ProcessLists*    g_processLists219e570;
extern PlayerCharacter* g_player3230778;
