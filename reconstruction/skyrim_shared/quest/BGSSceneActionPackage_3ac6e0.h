// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::begin, end and ForEach from the cited sibling files (CC0-1.0); IsAtLastProcedure from the merged unit skyrim_shared/quest/BGSSceneActionPackage_3ac2e0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:339
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:415
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f0bd00.cpp:100 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f0bd00.cpp:101 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_d_o2.cpp:783 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:368 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSceneActionPackage, BGSSceneAction, BGSScene, AIProcess, ActorPackage, Actor, TESPackage, StartAction, EndAction, iCurrentPackIndex, PackagesA, CurrentPackage, pPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit skyrim_shared/quest/BGSSceneActionPackage_3ac2e0.h; partial views
// CalculateCurrentScenePackage, CalculateCurrentScenePackageFunctor, iIndex, pActor, apPackage, apParentScene, apActor, BSTArray::ForEach, arFunctor, eResult, it, itEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QualifyAsCurrentPackage, InitializeChosenPackage, SetCurrentPackage, ClearCurrentDataforProcess, SetupNewPackage, StartNewPackage, EndInterruptPackage, RememberPackageStartLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); taken by their place in the sibling body
// GetProcedureIndexRunning, SetCurrentSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, data, capacity, size, BSContainer, ForEachResult, kStop, kContinue, BOOL_FLAGS, kScenePackage, currentProcess, boolFlags, procedureType, actorID, startPhase, endPhase, flags, BGSSceneAction::unk14, unk15, unk16, index, unk1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_packageProcedures20b7dc0, kLastProcedure, IsAtLastProcedure, a_package, a_process, type, Unk01..Unk13: GUESS(low); the names of the merged unit skyrim_shared/quest/BGSSceneActionPackage_3ac2e0.h
// AIProcess is the class merged units and CrashLogger also call ActorProcess; RememberPackageStartLocation is Function6a2150 of Character in merged Character_6a2150.h
// Function672e00: GUESS(low); the name of the merged unit skyrim_shared/actors/Owner672e00.h
// a_stage, a_arg, unk00, unk000, unk100, unk0C, BSTArray::unk14: GUESS(low)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2, boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSHandleRefObject: from the included headers, labelled there
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
class SpellDispelData;
class BGSScene;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Partial view of a package.
class TESPackage : public TESForm
{
public:
    bool QualifyAsCurrentPackage(Actor* apActor);  // callee at 0x49d800
    void InitializeChosenPackage(Actor* apActor);  // callee at 0x49db00

    std::uint64_t unk20[23];      // 20
    std::int32_t  procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "procedureType offset");

class ActorPackage
{
public:
    std::uint64_t unk00;     // 00
    TESPackage*   pPackage;  // 08
};

// Partial view of an actor's process.
class AIProcess
{
public:
    void         SetCurrentPackage(TESPackage* apPackage, Actor* apActor);  // callee at 0x6e9970
    std::int32_t GetProcedureIndexRunning() const;                          // callee at 0x6e9ab0
    void         SetupNewPackage();                                         // callee at 0x6f3ef0
    void         StartNewPackage(Actor* apActor, TESPackage* apPackage);    // callee at 0x6fd3e0
    void         ClearCurrentDataforProcess(Actor* apActor);                // callee at 0x726820

    std::uint64_t unk000[3];       // 00
    ActorPackage  CurrentPackage;  // 18
};
static_assert(offsetof(AIProcess, CurrentPackage) == 0x18, "CurrentPackage offset");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    void SetCurrentSceneActionComplete(std::uint32_t a_stage);  // callee at 0x2e6ab0

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view of an actor.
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
    enum BOOL_FLAGS : std::uint32_t
    {
        kScenePackage = 1 << 0,
    };

    bool Function672e00() const;                                // callee at 0x672e00
    void EndInterruptPackage(bool a_arg);                        // callee at 0x687080
    void RememberPackageStartLocation();                        // callee at 0x6a2150

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    AIProcess*    currentProcess;     // 0F8
    std::uint32_t unk100[65];         // 100
    std::uint32_t boolFlags;          // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags offset");

// The procedures of every package type, in the order they run.
extern const std::int32_t* g_packageProcedures20b7dc0[];  // data at 0x20b7dc0

// The procedure that closes the list of a package type.
constexpr std::int32_t kLastProcedure = 0x36;

// Tells whether a process has reached the closing procedure of its package.
inline bool IsAtLastProcedure(const TESPackage& a_package, const AIProcess& a_process)
{
    const std::int32_t type = a_package.procedureType;
    return g_packageProcedures20b7dc0[type][a_process.GetProcedureIndexRunning()] == kLastProcedure;
}

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                         // 00
    virtual void Unk01();                              // 01
    virtual void Unk02();                              // 02
    virtual void Unk03();                              // 03
    virtual void Unk04();                              // 04
    virtual void Unk05();                              // 05
    virtual void Unk06();                              // 06
    virtual void Unk07();                              // 07
    virtual void Unk08();                              // 08
    virtual void Unk09();                              // 09
    virtual void Unk0A();                              // 0A
    virtual void Unk0B();                              // 0B
    virtual void Unk0C();                              // 0C
    virtual void Unk0D();                              // 0D
    virtual void Unk0E();                              // 0E
    virtual void Unk0F();                              // 0F
    virtual void StartAction(BGSScene* apParentScene);  // 10
    virtual void EndAction(BGSScene* apParentScene);    // 11
    virtual void Unk12();                              // 12
    virtual void Unk13();                              // 13

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The first element.
    T* begin() const { return size == 0 ? nullptr : static_cast<T*>(data); }

    // The place after the last element.
    T* end() const { return size == 0 ? nullptr : static_cast<T*>(data) + size; }

    // Hands each element to the functor until it says to stop.
    template <class F>
    BSContainer::ForEachResult ForEach(F& arFunctor) const
    {
        BSContainer::ForEachResult eResult = BSContainer::ForEachResult::kContinue;
        T* const                   itEnd = end();
        for (T* it = begin(); it != itEnd; ++it) {
            eResult = arFunctor(*it);
            if (eResult != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
        return eResult;
    }
};
static_assert(sizeof(BSTArray<TESPackage*>) == 0x18, "BSTArray size");

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    // Looks for the first package the actor can run and starts it; counts the packages it passed over.
    struct CalculateCurrentScenePackageFunctor
    {
        BSContainer::ForEachResult operator()(TESPackage* apPackage);

        std::uint32_t iIndex;  // 00
        Actor*        pActor;  // 08
    };

    void CalculateCurrentScenePackage(BGSScene* apParentScene, Actor* apActor);  // compared: 0x3ac6e0

    std::uint32_t         iCurrentPackIndex;  // 20
    BSTArray<TESPackage*> PackagesA;          // 28
};
static_assert(offsetof(BGSSceneActionPackage, PackagesA) == 0x28, "PackagesA offset");
