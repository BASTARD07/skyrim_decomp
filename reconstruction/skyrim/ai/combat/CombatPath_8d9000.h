// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1411d0000_c_f4.cpp:283 and f4blk_1411d0000_c_o2.cpp:318; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_o2.cpp:318
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatObject: from the included header, labelled there
// CombatPath: EXE_RTTI
// CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, STATE, kNone, kStarted, kStopped, kUnreachable: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::StartPath, CombatPath::StartQueuedPath, CombatPathManager, CombatPathManager::GetPath, apPath, arspRequest, arspPath, IMovementSetGoal, IMovementSetGoal::SetGoal, IMovementSetGoal::SetPath, IMovementInterface, MovementControllerNPC::SetSprinting, Actor::QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::currentPathingNodes, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused, BSPathingNode, BSIntrusiveRefCounted::_refCount: CRASHLOGGER_PDB(59818@2026.10.24); the node array written out as plain members
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingRequest, MovementControllerNPC, BSTSmartPointer, BSTSmartPointer::_ptr, Actor, ActorHandle, TESObjectREFR, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// TESObjectREFR::Slot*: GUESS(low); placeholders
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MovementControllerNPC::QueryInterface, a_key, MovementInterfaceKey: GUESS(low); as merged units such as skyrim/ai/movement/MovementAgentActorAvoider_121db60.h name slot 03
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, value_type: GUESS(low); named as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// CombatPath::Function8d9000, CombatPath::kSprintSpeed, CombatPath::HasEnded, CombatPath::Slot*, MovementControllerNPC::Slot*, abSprinting, currentCapacity, currentSize, g_movementInterfaceKey3350980, g_combatPathManager3254a80, ActorPointer, held, mover, path, request, setGoal, T, unk*: GUESS(low); the meaning of the state values is read from their use
// NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "CombatObject.h"

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // The count is changed atomically, since several threads hold references.
        return _InterlockedDecrement(&_refCount);
    }

    long _refCount;  // 00
};

// What a path is asked for. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// One node of a path.
struct BSPathingNode
{
    std::uint64_t unk00[6];  // 00
    void*         unk30;     // 30
    float         unk38[4];  // 38
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A finished path. Its destructor is defined elsewhere.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x1d7300

    std::uint32_t  unk04;                       // 04
    std::uint64_t  unk08[16];                   // 08; the virtual nodes, kept in place while there are few
    std::int32_t   firstLoadedVirtualNodeIndex; // 88
    std::int32_t   lastLoadedVirtualNodeIndex;  // 8C
    BSPathingNode* currentPathingNodes;         // 90
    std::uint32_t  currentCapacity;             // 98
    std::uint32_t  unk9C;                       // 9C
    std::uint32_t  currentSize;                 // A0
    std::uint32_t  unkA4;                       // A4
    bool           bIncompletePath;             // A8
    bool           bRequestGoalUnused;          // A9
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

struct MovementInterfaceKey;

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// Takes the path that a mover should follow.
class IMovementSetGoal : public IMovementInterface
{
public:
    virtual bool SetGoal(const BSTSmartPointer<BSPathingRequest>& arspRequest);                                                       // 01
    virtual void SetPath(const BSTSmartPointer<BSPathingSolution>& arspPath, const BSTSmartPointer<BSPathingRequest>& arspRequest);  // 02
};

extern const MovementInterfaceKey g_movementInterfaceKey3350980;  // rva: 0x3350980

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                     // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void SetSprinting(bool abSprinting);  // 0A
};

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

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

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

// Partial view of a placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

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

// Partial view: what an actor adds to a reference is left out but for one getter.
class Actor : public TESObjectREFR
{
public:
    MovementControllerNPC* const& QMovementControllerNPC() const;  // callee at 0x6a51b0
};

typedef BSPointerHandle<Actor> ActorHandle;
// The lookup of a handle that combat paths use.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

typedef BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> ActorPointer;

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

class CombatPath;

class CombatPathManager
{
public:
    bool GetPath(const CombatPath* apPath, BSTSmartPointer<BSPathingRequest>& arspRequest, BSTSmartPointer<BSPathingSolution>& arspPath);  // callee at 0x8dcdd0
};

extern CombatPathManager* g_combatPathManager3254a80;  // rva: 0x3254a80

// Where a path stands.
enum class STATE : std::int32_t
{
    kNone = 0,
    kStarted = 1,
    kStopped = 4,
    kUnreachable = 5
};

class CombatPath : public CombatObject
{
public:
    // guess: the pace at which the actor sprints.
    static constexpr std::uint32_t kSprintSpeed = 4;

    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual bool Slot09();  // 09

    void Function8d9000();  // compared: 0x8d9000

    // Tells whether the last attempt came to an end.
    bool HasEnded() const { return state == STATE::kStopped || state == STATE::kUnreachable; }
    // Tells the actor to move at the path's speed.
    void StartPath();
    // Hands a finished path over to the actor's movement.
    void StartQueuedPath();

    ActorHandle   actorhandle;     // 10
    STATE         state;           // 14
    STATE         last_state;      // 18
    std::uint32_t speed;           // 1C
    AITimer       PathRetryTimer;  // 20
    AITimer       timer;           // 28
    void*         speedcontroller; // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
