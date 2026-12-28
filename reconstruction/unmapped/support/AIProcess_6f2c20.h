// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project: the included headers, labelled there, and skyrim/ai/ActorProcess_6f1190.h; the pinned image listing).
// Code origin: declarations and one small original inline member; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AIProcess, AIProcess::middleHigh, MiddleHighProcessData, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the process data of the merged skyrim/ai/ActorProcess_6f1190.h shows the animation sets as one record and leaves out the callback and the weapon types
// GetEquippedLeftHand, GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged units skyrim/ai/ActorProcess.cpp and skyrim/ai/ActorProcess_6e9330.cpp
// IAnimationSetCallbackFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WeaponAnimationLoadedCallback: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged gamebryo/nianimation/WeaponAnimationLoadedCallback_734270.h does not derive it from the callback's class
// TESForm: STANDIN EXE_RTTI; declared again with the one callee used here, as in the merged skyrim/ai/ActorProcess_6f1190.h
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationFileManagerSingleton: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again with the one callee used here, as in the merged skyrim/ai/ActorProcess_6f1190.h
// Functionbe7920, g_unk31e0b30, a_request, a_item: GUESS(low); as in the merged skyrim/ai/ActorProcess_6f1190.h
// HeapObject, HeapArray, AnimationSetEntry, AnimationSetEntry::object, AnimationSetEntry::objects, AnimationSet, kWeaponSet, animationSets, animationSetLock, weaponSetCallback, leftWeaponType, rightWeaponType, Unk_01, unk00, unk000, unk1D0: GUESS(low)
// WeaponAnimationLoadedCallback::process, WeaponAnimationLoadedCallback::actor, WeaponAnimationLoadedCallback::entry, a_process, a_actor, a_entry, a_size: GUESS(low)
// AIProcess::Function6f2c20, Function71f500, a_arg2, a_leftType, a_rightType, a_set, a_callback, a_data: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "bscore/Pair734e10.h"

class Actor;
class AIProcess;

template <class T>
using HeapArray = BSTArray<T, BSTArrayHeapAllocator>;

// Base of the classes that live on the game's heap.
struct HeapObject
{
    // Takes the memory of a new object from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

class TESForm
{
public:
    static std::uint16_t GetEquippedItemTypeId(TESForm* a_item);  // callee at 0x1d74a0
};

class AnimationFileManagerSingleton
{
public:
    void Functionbe7920(void* a_request);  // callee at 0xbe7920
};

extern AnimationFileManagerSingleton* g_unk31e0b30;

// Told when an animation set is loaded; shared through BSTSmartPointer.
class IAnimationSetCallbackFunctor : public HeapObject, public BSIntrusiveRefCounted
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
    virtual void Unk_01();                    // 01
};
static_assert(sizeof(IAnimationSetCallbackFunctor) == 0x10, "IAnimationSetCallbackFunctor size");

// One animation set of an actor; the layout is that of the merged Pair734e10.
struct AnimationSetEntry
{
    void*             object;   // 00, the request while the set is loading
    ObjectArray734e10 objects;  // 08, what was loaded
};
static_assert(sizeof(AnimationSetEntry) == 0x20, "AnimationSetEntry size");

// Which animation set of the actor.
enum AnimationSet : std::uint32_t
{
    kWeaponSet = 2
};

class WeaponAnimationLoadedCallback : public IAnimationSetCallbackFunctor
{
public:
    WeaponAnimationLoadedCallback(AIProcess* a_process, Actor* a_actor, AnimationSetEntry* a_entry);  // callee at 0x734270
    ~WeaponAnimationLoadedCallback() override;                                                        // 00
    void Unk_01() override;                                                                           // 01

    AIProcess*         process;  // 10
    Actor*             actor;    // 18
    AnimationSetEntry* entry;    // 20
};
static_assert(sizeof(WeaponAnimationLoadedCallback) == 0x28, "WeaponAnimationLoadedCallback size");

struct MiddleHighProcessData
{
    std::uint8_t                                  unk000[0x1B8];      // 000
    HeapArray<AnimationSetEntry>                  animationSets;      // 1B8
    std::uint8_t                                  unk1D0[0x18];       // 1D0
    BSSpinLock                                    animationSetLock;   // 1E8
    BSTSmartPointer<IAnimationSetCallbackFunctor> weaponSetCallback;  // 1F0
    std::uint16_t                                 leftWeaponType;     // 1F8, the types the weapon set was loaded for
    std::uint16_t                                 rightWeaponType;    // 1FA
};
static_assert(offsetof(MiddleHighProcessData, animationSetLock) == 0x1E8, "MiddleHighProcessData::animationSetLock offset");
static_assert(offsetof(MiddleHighProcessData, rightWeaponType) == 0x1FA, "MiddleHighProcessData::rightWeaponType offset");

// Asks for the animations of an actor's weapons; returns the request, or null when there is nothing to wait for.
void* Function71f500(
    Actor* a_actor, bool a_arg2, std::uint16_t a_leftType, std::uint16_t a_rightType, const std::uint32_t& a_set,
    IAnimationSetCallbackFunctor* a_callback, MiddleHighProcessData* a_data);  // callee at 0x71f500

class AIProcess
{
public:
    bool Function6f2c20(Actor* a_actor, bool a_arg2);  // compared: 0x6f2c20

    TESForm* GetEquippedLeftHand() const;   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand() const;  // callee at 0x6eb4b0

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "AIProcess::middleHigh offset");
