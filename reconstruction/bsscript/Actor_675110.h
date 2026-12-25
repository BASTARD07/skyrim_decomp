// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; the action record follows the merged skyrim_shared/actors/PlayerCharacter_5c2bf0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Jump from the sibling line below; the constructors of BGSActionData and TESActionData from the merged unit named above; BGSDefaultObjectManager::GetObject after the merged bsscript/Actor_a03a30.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f5.cpp:159
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); those bodies were not opened while drafting
// BGSAction, BGSDefaultObjectManager::GetSingleton, GetObject, objects, objectInit, bhkCharacterController, context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkReferencedObject, hkpCharacterContext, hkpCharacterStateManager, memSizeAndFlags, referenceCount, characterType, stateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::unk0C, hkpCharacterContext::unk014, hkpCharacterContext::unk29, hkpCharacterContext::unk2A: GUESS(low)
// BSFixedString, ActionInput, ActionOutput, BGSActionData, TESActionData, Process, source, target, action, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit named above; Process returns bool there and its result is used here, while the merged TESActionData_78db20.h declares it void
// AIProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24); there a member of ActorProcess
// bhkCharacterController::Jump, bhkCharacterController::GetState, canJump, height, baseHeight, controller: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkpCharacterStateType, kOnGround, kSwimming: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterContext::GetState: GUESS(low); as in the merged skyrim_shared/actors/Actor_6747f0.h
// ActionInput::Slot01, ActionInput::Slot02, ActionInput::Slot03, BGSActionData::Slot04, a_source, a_action, a_target, a_height, unk24, unk14, unk2C, unk5C, kObjectCount, jumper, actionData: GUESS(low)
// DoAction, ACTIONPRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/controls/AttackBlockHandler_7b41f0.h
// a_priority, ACTIONPRIORITY_2: GUESS(low); spelled as in the same merged header
// DEFAULT_OBJECT, kActionJump, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::priority: CRASHLOGGER_PDB(59818@2026.10.24)
// g_actor31df300, g_playerControls31a5698, g_jumpsBlocked20b6898, g_jumpHeight20a8960, g_swimJumpFactor20a8978: GUESS(low)
// Actor, TESForm, TESObjectREFR and their bases, NiPointer, TestBit: declared and labelled in skyrim_shared/actors/Actor_675110.h and the headers it includes
// BSSpinLock, _refCount, _owningThread, _lockCount, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size, BSTEventSource, sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkBaseObject, BGSKeyword: STANDIN EXE_RTTI; partial views
// NiRefObject::unk0C, BSTArrayHeapAllocator::unk0C, BSTEventSource::unk51, ::unk52, ::unk54, bhkCharacterController::unk068: GUESS(low)
// PlayerControls: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its bases
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSTSingletonImplicit: EXE_RTTI
// NiRefObject: STANDIN EXE_RTTI; partial view
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent: EXE_RTTI; only named
// MenuModeChangeEvent, MenuOpenCloseEvent, TESFurnitureEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_675110.h"

class hkpCharacterStateManager;

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

// Partial view: of the virtual functions only the destructor is declared.
class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override {}  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSSpinLock
{
public:
    std::uint32_t _owningThread;  // 00
    std::uint32_t _lockCount;     // 04
};

// The storage and the element count of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<bhkCharacterMoveFinishEvent>) == 0x58, "BSTEventSource size");

// How a character moves; the kinds between are not named here.
enum hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kSwimming = 5
};

// The state a character moves in; partial view.
class hkpCharacterContext : public hkReferencedObject
{
public:
    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk014;                 // 14
    const hkpCharacterStateManager* stateManager;           // 18
    std::uint32_t                   currentState;           // 20
    std::uint32_t                   previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    // The state the character moves in.
    hkpCharacterStateType GetState() const { return context.GetState(); }

    void Jump(float a_height);  // callee at 0x10645e0

    std::uint64_t       unk068[0x2F];  // 068
    hkpCharacterContext context;       // 1E0
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "context offset");

class AIProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0();  // callee at 0x722110
};

// Numbers of the default objects that name the actions.
enum DEFAULT_OBJECT
{
    kActionJump = 56
};

// An empty base that marks a class with one instance.
template <class T>
struct BSTSingletonImplicit
{
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    static constexpr std::uint32_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object) { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");

class ActionInput
{
public:
    enum ACTIONPRIORITY
    {
        ACTIONPRIORITY_2 = 2
    };

    ActionInput(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                    // 00, callee at 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    ACTIONPRIORITY priority;  // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class InputEvent;
class MenuModeChangeEvent;
class MenuOpenCloseEvent;
struct TESFurnitureEvent;

// Partial view: the empty singleton base and the members are left out.
class PlayerControls :
    public BSTEventSink<InputEvent*>,          // 00
    public BSTEventSink<MenuOpenCloseEvent>,   // 08
    public BSTEventSink<MenuModeChangeEvent>,  // 10
    public BSTEventSink<TESFurnitureEvent>     // 18
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
};

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};

extern Actor*           g_actor31df300;  // the player
extern PlayerControls*  g_playerControls31a5698;
extern bool             g_jumpsBlocked20b6898;   // guess: set while nobody may jump
extern float            g_jumpHeight20a8960;     // guess: the height of a jump at normal size
extern float            g_swimJumpFactor20a8978;  // guess: scales a jump made while swimming
