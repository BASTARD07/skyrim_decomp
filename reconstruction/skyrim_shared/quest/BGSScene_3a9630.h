// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSNonReentrantSpinLock::TryLock, from the cited files of momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSNonReentrantSpinLock::Unlock has the body of powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:20 (GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_0_f4.cpp:182
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_e_o2.cpp:964
// BGSScene, phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, isPlaying, unkB1, unkB2, unkB3, unkB4, BSNonReentrantSpinLock, BSNonReentrantSpinLock::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneActorVisitor, Visit, scene, SceneActorVisitor::flag, a_actorID, SceneArray, Function3a7630, unkB5: GUESS(low); as in the merged unit BGSScene.h, whose Function3a7630 has a 32-bit first parameter that its body does not use; the sibling calls the visitor BGSScene::AddorRemoveSceneOnActorsFunctor
// TESQuest, CreateRefHandleByAliasID, a_handle, a_aliasID, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bsscript/GameFunctions_36bd10.h
// TESObjectREFR, Actor, Predestroy, GetEditorLocation1, GetEditorLocation2, ForceEditorLocation, Update3DPosition, UpdateSoundCallBack, SetDialogueWithPlayer, DamageObject, GetFullLODRef, SetFullLODRef, GetSequencer, QCanUpdateSync, GetAllowPromoteToPersistent, HasKeywordHelper, CheckForCurrentAliasPackage, GetCurrentScene, SetCurrentScene, a_scene, OBJ_REFR, objectReference, angle, location, data, parentCell, loadedData, LOADED_REF_DATA, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TryLock, Unlock, AddingToOrRemovingFromScene, GetParentQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_ref, a_flagIndex, acquired, unk00, unk08, unk0C, unk10, unk14, unk30, unk70, unkA0, AliasReference: GUESS(low)
// TESForm, FormType, BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"

class BGSAnimationSequencer;
class BGSKeyword;
class BGSLocation;
class BGSScene;
class TESBoundObject;
class TESObjectCELL;
class TESPackage;
class TESTopic;
struct LOADED_REF_DATA;
struct NiPoint3;

// A lock that its holder may not take twice.
struct BSNonReentrantSpinLock
{
    // Takes the lock if it is free.
    bool TryLock()
    {
        // several threads may change scenes at once
        const bool acquired = _InterlockedCompareExchange(&lock, 1, 0) == 0;
        if (acquired) {
            _mm_mfence();  // ordering: work on the scene only after taking the lock
        }
        return acquired;
    }

    // Gives the lock back.
    void Unlock()
    {
        lock = 0;
        _mm_mfence();  // ordering: publish the release
    }

    // volatile: polled and written by several threads
    volatile long lock;  // 00
};

// What a reference places in the world, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: two of its bases and its last members are left as numbers.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void                   Predestroy();                                         // 3B
    virtual BGSLocation*           GetEditorLocation1() const;                           // 3C
    virtual bool                   GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESForm* a_fallback);  // 3D
    virtual void                   ForceEditorLocation(BGSLocation* a_location);         // 3E
    virtual void                   Update3DPosition(bool a_warp);                        // 3F
    virtual void                   UpdateSoundCallBack(bool a_endSceneAction);           // 40
    virtual bool                   SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopic* a_topic);  // 41
    virtual void                   DamageObject(float a_objectHealth, bool a_arg3);      // 42
    virtual bool                   GetFullLODRef() const;                                // 43
    virtual void                   SetFullLODRef(bool a_set);                            // 44
    virtual BGSAnimationSequencer* GetSequencer() const;                                 // 45
    virtual bool                   QCanUpdateSync() const;                               // 46
    virtual bool                   GetAllowPromoteToPersistent() const;                  // 47
    virtual bool                   HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage*            CheckForCurrentAliasPackage();                        // 49
    virtual BGSScene*              GetCurrentScene() const;                              // 4A
    virtual void                   SetCurrentScene(BGSScene* a_scene);                   // 4B

    std::uint64_t    unk30[2];    // 30
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: only the lock is known here.
class Actor : public TESObjectREFR
{
public:
    std::uint64_t          unkA0[60];                    // 0A0
    BSNonReentrantSpinLock AddingToOrRemovingFromScene;  // 280
};
static_assert(offsetof(Actor, AddingToOrRemovingFromScene) == 0x280, "Actor::AddingToOrRemovingFromScene offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using AliasReference = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);  // callee at 0x3d8590
};

// An engine array; the visitor does not touch its elements.
struct SceneArray
{
    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(SceneArray) == 0x18, "SceneArray size");

class BGSScene : public TESForm
{
public:
    // Whether a flag is set for the actor of the scene that a reference fills.
    bool Function3a7630(TESObjectREFR* a_ref, std::uint32_t a_flagIndex);  // callee at 0x3a7630

    // The quest the scene belongs to.
    TESQuest* GetParentQuest() const { return parentQuest; }

    SceneArray    phases;                 // 20
    SceneArray    actors;                 // 38
    SceneArray    actorFlags;             // 50
    SceneArray    actorProgressionFlags;  // 68
    SceneArray    actions;                // 80
    TESQuest*     parentQuest;            // 98
    std::uint64_t unkA0[2];               // A0
    bool          isPlaying;              // B0
    std::uint8_t  unkB1;                  // B1
    std::uint8_t  unkB2;                  // B2
    std::uint8_t  unkB3;                  // B3
    bool          unkB4;                  // B4
    std::uint8_t  unkB5;                  // B5
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");
static_assert(offsetof(BGSScene, isPlaying) == 0xB0, "BGSScene::isPlaying offset");

// Puts the actors of a scene into the scene, or takes them out.
struct SceneActorVisitor
{
    int Visit(std::uint32_t a_actorID);  // compared: 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08; set to add the actors, clear to remove them
};
