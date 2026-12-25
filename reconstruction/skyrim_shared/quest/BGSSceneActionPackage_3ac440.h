// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; sibling symbol map).
// Code origin: drafted from the pinned image listing, no sibling body of EndAction for packages was found; the class declarations follow the merged unit BGSSceneActionPackage_3ac2e0.h and the cited siblings, AsActor the merged skyrim_shared/refs/HeldReference.h, BSTArray::operator[] CommonLibSSE-NG; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_b_f4.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_f4.cpp:86
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2e200.cpp:641
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSceneActionPackage, BGSSceneAction, BGSScene, AIProcess, ActorPackage, TESPackage, TESQuest, EndAction, bActive, bActionComplete, iCurrentPackIndex, PackagesA, CurrentPackage, pPackage, GetAliasedRef, BGSSceneAction::IsPackageActive (its name is used for the function of BGSScene here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClearCurrentDataforProcess, CheckforNewPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneAction::actorID, startPhase, endPhase, BGSSceneAction::flags, BGSSceneAction::index, BGSScene::parentQuest, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, BOOL_FLAGS, kScenePackage, boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); boolFlags sits 8 bytes later than in the community base layout
// BSTArray, BSTArray::operator[], BSTArray::data, BSTArray::capacity, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the accessors there
// BSTArray::GetData, AsActor, kActorFormType, Function6e9970, Function721f50: GUESS(low) STANDIN
// a_scene, a_index, Function6e9970::a_package, IsPackageActive::a_package, Function6e9970::a_actor, ClearCurrentDataforProcess::a_actor, CheckforNewPackage::a_actor, IsPackageActive::a_actor, a_force, unk00, unk20, unkA0, unk100, unknown15, Unk01..Unk11: GUESS(low)
// a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter of TESQuest::CreateRefHandleByAliasID, the name there for GetAliasedRef
// Adapted bodies: AsActor follows the merged skyrim_shared/refs/HeldReference.h; BSTArray::operator[] has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
// BSTArray::unk0C: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class AIProcess;
class BGSScene;

class TESPackage;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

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
    // Returns the reference as an actor, or null when it is something else.
    Actor* AsActor();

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
    enum BOOL_FLAGS : std::uint32_t
    {
        kScenePackage = 1u << 0
    };

    std::uint8_t  unkA0[0x58];       // 0A0
    AIProcess*    currentProcess;    // 0F8
    std::uint8_t  unk100[0x104];     // 100
    std::uint32_t boolFlags;         // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// Form type of an actor.
constexpr FormType kActorFormType = static_cast<FormType>(0x3E);

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

class ActorPackage
{
public:
    std::uint64_t unk00;     // 00
    TESPackage*   pPackage;  // 08
};

class AIProcess
{
public:
    // guess: makes a_package the current one, with none given it only drops the old one
    void        Function6e9970(TESPackage* a_package, Actor* a_actor);  // callee at 0x6e9970
    void        ClearCurrentDataforProcess(Actor* a_actor);             // callee at 0x726820
    TESPackage* Function721f50() const;                                 // callee at 0x721f50
    bool        CheckforNewPackage(Actor* a_actor, bool a_force);       // callee at 0x6e8240

    std::uint8_t unk00[0x18];     // 00
    ActorPackage CurrentPackage;  // 18
};
static_assert(offsetof(AIProcess, CurrentPackage) == 0x18, "AIProcess::CurrentPackage offset");

class TESQuest
{
public:
    BSPointerHandle<TESObjectREFR> GetAliasedRef(std::uint32_t a_aliasID) const;  // callee at 0x3d8590
};

class BGSScene : public TESForm
{
public:
    // Asks the running actions of the scene whether one of them has a_actor run a_package.
    bool IsPackageActive(TESPackage* a_package, Actor* a_actor);  // callee at 0x3a8bb0

    std::uint8_t unk20[0x78];   // 20
    TESQuest*    parentQuest;   // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                   // 00
    virtual void Unk01();                        // 01
    virtual void Unk02();                        // 02
    virtual void Unk03();                        // 03
    virtual void Unk04();                        // 04
    virtual void Unk05();                        // 05
    virtual void Unk06();                        // 06
    virtual void Unk07();                        // 07
    virtual void Unk08();                        // 08
    virtual void Unk09();                        // 09
    virtual void Unk0A();                        // 0A
    virtual void Unk0B();                        // 0B
    virtual void Unk0C();                        // 0C
    virtual void Unk0D();                        // 0D
    virtual void Unk0E();                        // 0E
    virtual void Unk0F();                        // 0F
    virtual void Unk10();                        // 10
    virtual void Unk11();                        // 11
    virtual void EndAction(BGSScene* a_scene);   // 12

    std::uint32_t actorID;              // 08
    std::uint16_t startPhase;           // 0C
    std::uint16_t endPhase;             // 0E
    std::uint32_t flags;                // 10
    bool          bActive : 1;          // 14
    bool          bActionComplete : 1;  // 14, bit 1
    std::uint8_t  unknown15[3];         // 15
    std::uint32_t index;                // 18
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// Partial view of an engine array on the heap.
template <class T>
class BSTArray
{
public:
    // The elements.
    T*       GetData() const { return data; }
    const T& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    void EndAction(BGSScene* a_scene) override;  // 12; compared: 0x3ac440

    std::uint32_t         iCurrentPackIndex;  // 20
    BSTArray<TESPackage*> PackagesA;          // 28
};
static_assert(offsetof(BGSSceneActionPackage, PackagesA) == 0x28, "BGSSceneActionPackage::PackagesA offset");
