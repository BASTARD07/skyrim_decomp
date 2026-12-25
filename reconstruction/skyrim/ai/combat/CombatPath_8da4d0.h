// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1411d0000_b_f4.cpp:622 and f4blk_1411d0000_a_f4_mnipoint3.cpp:192; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4_mnipoint3.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath: EXE_RTTI
// CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, STATE, kUnreachable: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::BuildRequest, CombatPath::CreateRequest, CombatController::SetupPathingRequest, Pathing::MakePathingLocation, apActor, BSPathingRequest::SetInitialPathHeading, afHeading, IMovementState::GetMovementHeading, arLocation, Actor::QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementQueryPathingState, IMovementQueryPathingState::GetCurrentRequest, IMovementQueryPathingState::GetCurrentPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::currentPathingNodes, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused, BSPathingNode, BSPathingLocation, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingStart, BSPathingStart::location, BSPathingStart::tangent, BSPathingRequest::start, BSNavmeshInfo, BSPathingCell, BSIntrusiveRefCounted::_refCount: CRASHLOGGER_PDB(59818@2026.10.24); the node array written out as plain members
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::IncRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathingRequest, PathingRequest: EXE_RTTI; the bases of a request as the run-time type information of the image has them
// Pathing, BSPathingRequest, MovementControllerNPC, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::a_ptr, CombatController, Actor::combatController, ActorHandle, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// TESObjectREFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// Actor, Actor::currentProcess, AIProcess, postUpdateDispelList, MagicTarget::flags, actorState1, actorState2, boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerNPC::QueryInterface, a_key, MovementInterfaceKey: GUESS(low); as merged units such as skyrim/ai/movement/MovementAgentActorAvoider_121db60.h name slot 03
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, value_type: GUESS(low); named as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// CombatPathingRequest::Function8e4f90, a_path: GUESS(low); as in the merged unit skyrim/ai/combat/CombatPathingRequest_8e4f90.h
// arspRequest, arspPath, apRequest, CombatPath::Slot*, MovementControllerNPC::Slot*, kHasHeading, currentCapacity, currentSize, g_movementInterfaceKey3350988, g_pathing31df208, ActorPointer, held, mover, request, origin, pathingState, currentPath, T, unk*: GUESS(low)
// NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject, CombatObject: from the included headers, labelled there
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

    // Adds one reference.
    void IncRef()
    {
        // The count is changed atomically, since several threads hold references.
        _InterlockedIncrement(&_refCount);
    }

    long _refCount;  // 00
};

class BSNavmeshInfo;
class BSPathingCell;

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    ~BSPathingLocation();                                              // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& arLocation);  // callee at 0x11b6ae0

    float                location[3];       // 00
    std::uint32_t        unk0C;             // 0C
    const BSNavmeshInfo* navMeshInfo;       // 10
    const void*          navMeshInfoArray;  // 18
    BSPathingCell*       pathingCell;       // 20
    std::uint16_t        triangle;          // 28
    std::uint8_t         flags;             // 2A
    std::uint8_t         clientData;        // 2B
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path starts and the direction it starts in.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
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

    // Shares an object.
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// What a path is asked for. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // Sets the direction the path starts in.
    void SetInitialPathHeading(float afHeading)
    {
        start.tangent = afHeading;
        start.location.clientData = kHasHeading;
    }

    static constexpr std::uint8_t kHasHeading = 1;

    BSPathingStart start;  // 10
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "start offset");

class PathingRequest : public BSPathingRequest
{
};

class CombatPathingRequest : public PathingRequest
{
public:
    void Function8e4f90(const BSTSmartPointer<BSPathingSolution>& a_path);  // callee at 0x8e4f90
};

struct MovementInterfaceKey;

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// Tells what a mover is doing about its path. Partial view.
class IMovementQueryPathingState : public IMovementInterface
{
public:
    virtual bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;  // 01
    virtual bool GetCurrentPath(BSTSmartPointer<BSPathingSolution>& arspPath) const;       // 02
};

extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // rva: 0x3350988

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                     // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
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

// Decides what a fighting actor does. Partial view.
class CombatController
{
public:
    bool SetupPathingRequest(CombatPathingRequest* apRequest);  // callee at 0x563690
};

class AIProcess;

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*        postUpdateDispelList;  // 08
    std::uint8_t flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementState : public IMovementInterface
{
public:
    float GetMovementHeading() const;  // callee at 0x11d6320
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
    MovementControllerNPC* const& QMovementControllerNPC() const;  // callee at 0x6a51b0

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    AIProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[12];         // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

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

class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // callee at 0x4d71a0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

// Where a path stands.
enum class STATE : std::int32_t
{
    kUnreachable = 5
};

class CombatPath : public CombatObject
{
public:
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual CombatPathingRequest* CreateRequest();  // 0C

    void BuildRequest();  // compared: 0x8da4d0

    ActorHandle   actorhandle;     // 10
    STATE         state;           // 14
    STATE         last_state;      // 18
    std::uint32_t speed;           // 1C
    AITimer       PathRetryTimer;  // 20
    AITimer       timer;           // 28
    void*         speedcontroller; // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
