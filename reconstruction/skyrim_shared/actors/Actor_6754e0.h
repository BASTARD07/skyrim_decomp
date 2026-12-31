// Source exposure: mixed (community declarations, the anonymous sibling and the pinned image).
// Code origin: community declarations and the actor methods credited below.
// Declarations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); adapted from include/RE/A/Actor.h, ActorState.h, ActorValueOwner.h, RE/T/TESObjectREFR.h, TESForm.h, RE/E/ExtraDataList.h, RE/M/MagicTarget.h, RE/B/BSHandleRefObject.h, BSAtomic.h, BSTEvent.h, RE/A/AIProcess.h, ActorPackage.h and RE/P/ProcessLists.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// names: GUESS(low); helper and globals inferred from target; unknown AIProcess fields follow community declarations.
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESFaction, TESNPC, PerkEntryVisitor, QMaxAlpha, ClearMovementStopped, SetCurrentActionComplete: GUESS(low)
// Actor::Disable: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:6345 (Actor::Disable)
// Actor::TryUpdateActorLastSeenTime: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:422 (Actor::TryUpdateActorLastSeenTime)
// Actor::SetCrimeGoldValue: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5216 (Actor::SetCrimeGoldValue)
// Actor::ModCrimeGoldValue: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5223 (Actor::ModCrimeGoldValue)
// Actor::RemoveCrimeGoldValue: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5231 (Actor::RemoveCrimeGoldValue)
// Actor::GetCrimeGoldValue: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5238 (Actor::GetCrimeGoldValue)
// Actor::SetActionComplete: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:628 (Actor::SetActionComplete)
// Actor::SetCriticalStage: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:2253 (Actor::SetCriticalStage)
// Actor::HasPerkEntries: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5912 (Actor::HasPerkEntries)
// Actor::ForEachPerkEntry: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5919 (Actor::ForEachPerkEntry)
// Actor::ApplyPerksFromBase: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5927 (Actor::ApplyPerksFromBase)
// Actor::HasBeenAttacked: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor_Combat.cpp:150 (Actor::HasBeenAttacked)
// Actor::EndDeferredKill: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor_Combat.cpp:658 (Actor::EndDeferredKill)
// Actor::GetAlpha: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor_Magic.cpp:333 (Actor::GetAlpha)
// Actor::GetMagicTarget: SIBLING(fo4-private@1b765c70, author-permission); declaration
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor_Magic.cpp:386 (Actor::GetMagicTarget)
#pragma once

#include "ActorValueOwner_675110.h"
#include "IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "MagicTarget_73c5c0.h"
#include <cstddef>
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESFileArray;
class TESBoundObject
{
};

class TESNPC : public TESBoundObject
{
};

class PerkEntryVisitor;
class TESFaction
{
public:
    unsigned GetCrimeGoldValue(TESNPC*) const;
    void SetCrimeGoldValue(TESNPC*, unsigned);
    void ModCrimeGoldValue(TESNPC*, int);
};

class TESObjectCELL;
class LOADED_REF_DATA;
class BSExtraData;
class AIProcess;
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    TESFileArray* sourceFiles;
    unsigned formFlags, formID;
    unsigned short inGameFormFlags;
    unsigned char formType;
    unsigned char pad1B;
    unsigned pad1C;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    unsigned refCount;
};

class BSHandleRefObject : public NiRefObject
{
};

template <class T> class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    NiPoint3 angle, location;
};

class BaseExtraList
{
public:
    virtual ~BaseExtraList();
    BSExtraData* data;
    void* presence;
};

struct BSReadWriteLock
{
    unsigned writerThread, lock;
};

struct ExtraDataList
{
    BaseExtraList extraData;
    BSReadWriteLock rwlock;
};

class TESObjectREFR : public TESForm,
                      public BSHandleRefObject,
                      public BSTEventSink<BSAnimationGraphEvent>,
                      public IAnimationGraphManagerHolder
{
public:
    OBJ_REFR data;
    TESObjectCELL* parentCell;
    LOADED_REF_DATA* loadedData;
    ExtraDataList extraList;
    unsigned long long unknownRuntime;
    unsigned short refScale;
    signed char modelState;
    bool preDestroyed;
};

class IMovementState
{
public:
    virtual ~IMovementState();
};

class ActorState : public IMovementState
{
public:
    unsigned actorState1, actorState2;
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class Actor;
class TESPackage;
class ActorPackageData;
class CachedValues;
class ObjectsToAcquire;
class MiddleLowProcessData;
class MiddleHighProcessData;
class HighProcessData;
struct ActorPackage
{
    unsigned owningThread, lockCount;
    TESPackage* package;
    ActorPackageData* data;
    unsigned target;
    int currentProcedureIndex;
    float packageStartTime;
    unsigned modifiedPackageFlag;
    unsigned short modifiedInterruptFlag;
    signed char actorPackageFlags, preferredSpeed;
};

template <class T> struct SimpleList
{
    T* item;
    SimpleList* next;
};

template <class T> struct ArrayAllocator
{
    T* data;
    unsigned capacity;
};

struct ArrayBase
{
    unsigned size;
};

template <class T> struct Array : ArrayAllocator<T>, ArrayBase
{
};

struct EquippedObject;
struct ProcessData
{
    void* unk00;
    ProcessData* unk08;
    void* unk10;
    void* unk18;
    unsigned long long unk20;
    void* unk28;
    unsigned unk30;
};

class AIProcess
{
public:
    void SetCurrentActionComplete(bool);
    void ClearMovementStopped();
    float QMaxAlpha();
    bool HasBeenAttacked() const;
    void ForEachPerkEntry(unsigned char, PerkEntryVisitor&) const;
    void ApplyPerksFromBase(Actor*);
    void EndDeferredKill(bool, Actor&);
    bool HasPerkEntries(unsigned char) const;

    MiddleLowProcessData* middleLow;
    MiddleHighProcessData* middleHigh;
    HighProcessData* high;
    ActorPackage currentPackage;
    float unk048;
    unsigned unk04C;
    CachedValues* cachedValues;
    int numberItemsActivate;
    SimpleList<ObjectsToAcquire> objects;
    SimpleList<TESObjectREFR> genericLocations;
    ObjectsToAcquire* acquireObject;
    ObjectsToAcquire* savedAcquireObject;
    float essentialDownTimer, deathTime, trackedDamage;
    Array<EquippedObject> equippedForms;
    ProcessData unk0B8;
    TESForm* equippedObjects[2];
    unsigned long long unk100, unk108;
    unsigned followTarget, target;
    unsigned long long unk118, unk120, unk128;
    unsigned unk130;
    unsigned short unk134;
    unsigned char lowProcessFlags, processLevel;
};

class ProcessLists
{
public:
    void AddActorToTempChangeList(Actor*);
};
extern ProcessLists* processLists;
class TaskQueueInterface
{
public:
    void QueueDisableReference(Actor*);
};
extern TaskQueueInterface* taskQueue;
extern Actor* player;

// The shared prefix ends at the process pointer. The handle base inherits NiRefObject.
class Actor : public TESObjectREFR,
              public MagicTarget,
              public ActorValueOwner,
              public ActorState,
              public BSTEventSink<BSTransformDeltaEvent>,
              public BSTEventSink<bhkCharacterMoveFinishEvent>,
              public IPostAnimationChannelUpdateFunctor
{
public:
    unsigned boolBits;
    float updateTargetTimer;
    unsigned criticalStage;
    AIProcess* currentProcess;

    void Disable();
    void UpdateCriticalStage();
    void UpdateLastSeenTime();
    void TryUpdateActorLastSeenTime();
    void SetCrimeGoldValue(TESFaction*, bool, unsigned);
    unsigned ModCrimeGoldValue(TESFaction*, bool, int);
    void RemoveCrimeGoldValue(TESFaction*, bool, int);
    unsigned GetCrimeGoldValue(const TESFaction*) const;
    bool HasBeenAttacked() const;
    void SetActionComplete(bool);
    void SetCriticalStage(unsigned);
    bool HasPerkEntries(unsigned char) const;
    void ForEachPerkEntry(unsigned char, PerkEntryVisitor&) const;
    void ApplyPerksFromBase();
    void EndDeferredKill(bool);
    int GetProcessLevel();
    float GetAlpha();
    MagicTarget* GetMagicTarget();
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference layout");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor process offset");
