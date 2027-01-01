// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout New Vegas and Fallout 4 sibling decompilations; merged units; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: written from the pinned image listing; the order of the refusals and the last part follow the cited sibling body
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:30986 (TESObjectREFR::Activate, an older and partly different version)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:534 (TESObjectREFR::ActivateRef; opened for comparison after the function was finished; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: ScriptEventSourceHolder::SendActivateEvent resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/ScriptEventSourceHolder.cpp:17 (opened for comparison after the function was finished; MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::Activate in part, from the cited sibling file (CC0-1.0); BSSpinLock::Lock, BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) in the form of the merged skyrim/interface/FreeFunction_962a90.h
// TESObjectREFR::Activate, FADE_STATE, kTeleportOut, REF_ACTIVATE_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObject, TESBoundObject, TESBoundAnimObject, TESObjectDOOR, TESObjectREFR, Actor, AIProcess, Character, PlayerCharacter, PlayerCamera, ExtraFlags, ExtraDataList, OBJ_REFR, ScriptEventSourceHolder, BSTEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; PlayerCharacter and PlayerCamera without all of their bases
// BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, IAnimationGraphManagerHolder, ActorState, ActorValueOwner, BSFixedString, BSTArray, BaseFormComponent, IPostAnimationChannelUpdateFunctor, MagicTarget: from the included headers, labelled there
// Activate, IsWater, IsChild, FormType, TalkingActivator, Door, Static, StaticCollection, MovableStatic, Furniture, IdleMarker, ActorCharacter, formFlags, formID, inGameFormFlags, formType, kInaccessible, objectReference, data, extraList, currentProcess, currentState, TESActivateEvent, objectActivated, actionRef, ExtraDataType, kBlockActivate, kBlockPlayerActivate, ExtraFlags, OBJECT_ACTION, kUseDefault, kActivate, GetHandle, DoorTeleportData, BGSDialogueBranch, TESCameraState, a_targetRef, a_activatorRef, a_arg3, a_targetCount, a_object, a_count, a_activator, a_defaultProcessingOnly, SendActivateEvent, a_objectActivated, a_actionRef, SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, a_event, BSSpinLock::Lock, BSSpinLockGuard, _lock, a_lock, a_actor, a_type, RecordFlags, a_ref, a_crime, a_exception, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAshPileRef, InitChildActivates, DispelAlteredStates, GetOccupiedFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as merged units name these callees
// RemoveExtraDataByTypeUnsafe, GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as merged units name these callees
// IsFurniture: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body as in the merged TESObjectREFR_2df5b0.cpp, where it is Function2ffa40
// SetActionRef, GetActivateData, CalculateWouldDoFavor, ActivatedReference, ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as merged units name these callees
// GetOpenCloseActivateRef, GetFadeState, GetFavorActor, QHidden, GetFullName, GetScriptEventSourceHolder: GUESS(low); the names merged units give these callees
// GetAshPileRef (0x1672a0) and the callee at 0x169130 return the handle by value here, as the merged Actor_676210.h declares the first; the merged ExtraDataList_1672a0.cpp writes the result as a parameter
// ObjectRefHandle, RefrPointer, RefrPointer17ebe0, ActivateResult, kRefused, kNone, kActivated, Event_2fa750, TestBit, IsDestroyed, IsFavorForbidden, HasFlag20, AsActor, IsInTransition, RemoveUnderLock, GetEventSource2fb8f0, transitionState, activateEvents, actor, reference, a_reference, a_user, a_parent, a_unk1, a_mask, a_bits, a_flags, a_bit, a_subject, a_subtype, a_branch, a_forceSubtitle, a_stop, a_queue, a_sayCallback, kFavors, kRefuse, kNoException, kUnk78, Sleep, a_pauses, attempts, sleeps, acquired, currentThread, Function*, TestFlags172810, SetFlags170a50, g_*, unk*, Unk_*: GUESS(low)
// BGSDestructibleObjectForm, BGSOpenCloseForm, TESFullName, TESModel, TESModelTextureSwap: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, alternateTextures, boundData, fullName, model, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _mm_lfence, _mm_pause, _mm_sfence: OBSERVED; compiler intrinsics
// Function170940, Function1719a0, Function1689b0, Function2f1b80, Function681af0, Function6a03d0, Function74ad20: GUESS(low); neutral names of callees
// Flag, RecordFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_ce0980.h"
#include "declarations/BSTEventSink.h"
#include "declarations/BaseFormComponent.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// Takes the lock, or adds a hold when the thread has it already; waits with pauses first, then gives the time away.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    // Releases the lock.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

class Actor;
class BGSDialogueBranch;
class TESBoundObject;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct DoorTeleportData;
struct REF_ACTIVATE_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

enum class FormType : std::uint8_t
{
    TalkingActivator = 0x19,
    Door = 0x1D,
    Static = 0x22,
    StaticCollection = 0x23,
    MovableStatic = 0x24,
    Furniture = 0x28,
    IdleMarker = 0x2F,
    ActorCharacter = 0x3E
};

// Whether one bit of a set of flags is set.
inline bool TestBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// A record of the game's data. Partial view.
class TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kInaccessible = 1 << 8  // of a door
        };
    };

    virtual ~TESForm();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual bool IsWater() const;  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    // guess: a base object with this flag takes any activator without the check of the two sides.
    bool HasFlag20() const { return ((formFlags >> 20) & 1) != 0; }
    // Whether the reference is broken beyond use.
    bool IsDestroyed() const { return ((formFlags >> 23) & 1) != 0; }
    // Whether followers may not be sent to use the reference.
    bool IsFavorForbidden() const { return TestBit(inGameFormFlags, 4); }

    std::uint64_t unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: only its base is needed.
class TESObject : public TESForm
{
};

// What a reference is a copy of.
class TESBoundObject : public TESObject
{
public:
    const char* GetFullName() const;  // callee at 0x1e8460

    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: only its base is needed.
class TESBoundAnimObject : public TESBoundObject
{
};

// The name of a form. Partial view: its own slots are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model of a form. Partial view: its own slots are left out.
class TESModel : public BaseFormComponent
{
public:
    BSFixedString model;      // 08
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A model with other textures than its own. Partial view.
class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// What a form that can be broken has. Partial view.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

// Something that can be opened and closed. Partial view.
class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

// A door. Partial view: the two empty bases for magic are left out.
class TESObjectDOOR :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm            // 88
{
public:
    bool QHidden() const;  // callee at 0x2830d0
};

// The kinds of extra data that are named here.
enum class ExtraDataType : std::uint32_t
{
    kUnk78 = 0x78
};

// What scripts have taken away from the use of a reference.
class ExtraFlags
{
public:
    enum class Flag : std::uint32_t
    {
        kBlockActivate = 1 << 0,
        kBlockPlayerActivate = 1 << 1
    };
};

// What the last activation of a reference asked for.
enum class OBJECT_ACTION : std::uint32_t
{
    kUseDefault = 1 << 0,
    kActivate = 1 << 1
};

class ExtraDataList
{
public:
    bool               TestFlags172810(ExtraFlags::Flag a_mask) const;            // callee at 0x172810
    bool               Function170940(OBJECT_ACTION a_mask);                   // callee at 0x170940
    void               SetFlags170a50(OBJECT_ACTION a_bits);                   // callee at 0x170a50
    void               SetActionRef(TESObjectREFR* a_ref);                     // callee at 0x170b50
    void               Function1719a0(TESObjectREFR* a_ref, TESObjectREFR* a_activator);  // callee at 0x1719a0
    bool               Function1689b0();                                       // callee at 0x1689b0
    REF_ACTIVATE_DATA* GetActivateData(TESObjectREFR* a_parent);               // callee at 0x1680a0
    ObjectRefHandle    GetAshPileRef() const;                                  // callee at 0x1672a0
    ObjectRefHandle    GetOpenCloseActivateRef() const;                        // callee at 0x169130
    void               RemoveExtraDataByTypeUnsafe(ExtraDataType a_type);      // callee at 0x157020

    // Takes one kind of extra data off the reference.
    void RemoveUnderLock(ExtraDataType a_type)
    {
        BSWriteLockGuard guard(lock);
        RemoveExtraDataByTypeUnsafe(a_type);
    }

    std::uint64_t   unk00[3];  // 00
    BSReadWriteLock lock;      // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "ExtraDataList::lock offset");

// Where and as what a reference stands in the world. Partial view.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t   unk08[3];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// What activating a reference came to.
enum class ActivateResult : std::int32_t
{
    kRefused = -1,
    kNone = 0,
    kActivated = 1
};

// A placed object. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual bool IsChild() const;  // 5E

    bool Activate(TESObjectREFR* a_activator, std::uint8_t a_unk1, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);  // compared: 0x2f11b0

    bool              CalculateWouldDoFavor(Actor* a_actor);              // callee at 0x2f1990
    bool              Function2f1b80(TESObjectREFR* a_user);              // callee at 0x2f1b80
    DoorTeleportData* GetTeleportData();                                  // callee at 0x301090
    void              InitChildActivates(TESObjectREFR* a_activator);     // callee at 0x302bf0

    // Whether the reference is a piece of furniture. The recorded body 0x2ffa40 has the same two tests.
    bool IsFurniture() const { return data.objectReference && data.objectReference->formType == FormType::Furniture; }
    // The reference as an actor, if it is one.
    Actor* AsActor();

    // The handle that names the reference; an object without holders has none.
    ObjectRefHandle GetHandle()
    {
        if ((_refCount & kRefCountMask) == 0) {
            return ObjectRefHandle(g_invalidHandle219e55c);
        }
        return ObjectRefHandle(this);
    }

    OBJ_REFR      data;       // 40
    std::uint64_t unk60[2];   // 60
    ExtraDataList extraList;  // 70
    std::uint64_t unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

enum class FADE_STATE : std::int32_t
{
    kTeleportOut = 4
};

class AIProcess
{
public:
    FADE_STATE      GetFadeState() const;               // callee at 0x6fe000
    ObjectRefHandle GetOccupiedFurniture() const;       // callee at 0x725300
    void            ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR* a_target, BGSDialogueBranch* a_branch, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0
};

// Partial view of a person or creature.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    void ActivatedReference(TESObjectREFR* a_reference, TESBoundObject* a_object, std::int32_t a_count, bool a_crime);  // callee at 0x6a77c0
    void DispelAlteredStates(std::int32_t a_exception);  // callee at 0x6d9880
    void Function681af0(TESObjectREFR* a_target);        // callee at 0x681af0

    std::uint64_t unkE8[2];        // E8
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Partial view: only its base is needed.
class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    bool   Function6a03d0(TESObjectREFR* a_ref);         // callee at 0x6a03d0
    void   Function74ad20(TESObjectREFR* a_subject);     // callee at 0x74ad20
    Actor* GetFavorActor();                              // callee at 0x75adf0
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class TESCameraState;

// The camera that follows the player. Partial view.
class PlayerCamera
{
public:
    // Whether the camera is on its way between the views of the player.
    bool IsInTransition() const { return currentState == transitionState; }

    std::uint64_t   unk00[5];         // 00
    TESCameraState* currentState;     // 28
    std::uint64_t   unk30[23];        // 30
    TESCameraState* transitionState;  // E8
};
static_assert(offsetof(PlayerCamera, transitionState) == 0xE8, "PlayerCamera::transitionState offset");

// Somebody is about to use a reference.
struct TESActivateEvent
{
    NiPointer<TESObjectREFR> objectActivated;  // 00
    NiPointer<TESObjectREFR> actionRef;        // 08
};

// An actor has used a reference.
struct Event_2fa750
{
    Event_2fa750(Actor* a_actor, TESObjectREFR* a_reference) : actor(a_actor), reference(a_reference) {}

    Actor*         actor;      // 00
    TESObjectREFR* reference;  // 08
};

// Tells its sinks about events of one kind.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fa990 for activations, 0x2fa750 for used references

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESActivateEvent>) == 0x58, "BSTEventSource size");

// The event sources that scripts listen to. Partial view.
struct ScriptEventSourceHolder
{
    // Tells that a reference is about to be used.
    void SendActivateEvent(const NiPointer<TESObjectREFR>& a_objectActivated, const NiPointer<TESObjectREFR>& a_actionRef)
    {
        const TESActivateEvent event{ a_objectActivated, a_actionRef };
        activateEvents.SendEvent(&event);
    }

    std::uint64_t                    unk00[11];       // 00
    BSTEventSource<TESActivateEvent> activateEvents;  // 58
};
static_assert(offsetof(ScriptEventSourceHolder, activateEvents) == 0x58, "ScriptEventSourceHolder::activateEvents offset");

ScriptEventSourceHolder*      GetScriptEventSourceHolder();  // callee at 0x1da8f0
BSTEventSource<Event_2fa750>* GetEventSource2fb8f0();        // callee at 0x2fb8f0

extern BSSpinLock       g_activateLock31df340;      // data at 0x31df340
extern bool             g_activated31df3dc;         // data at 0x31df3dc
extern Actor*           g_actor31df300;             // data at 0x31df300, the player's actor
extern PlayerCharacter* g_player3230778;            // data at 0x3230778
extern PlayerCamera*    g_playerCamera31a5478;      // data at 0x31a5478
