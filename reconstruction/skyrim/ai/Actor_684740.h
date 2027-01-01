// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG and CommonLibSSE names; CrashLogger PDB names; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d852d0.cpp:590
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_2_o2.cpp:1010
// Adapted bodies: CachedValues::IsDirty, SetLockHandlingType, SetAllowIncompletePath, SetFlag, ClearFlag and Actor::WarpFollowers from f4g_140d852d0.cpp, Actor::IsWaiting from f4blk_140d70000_2_o2.cpp (CC0-1.0); Actor::GetRadius after the merged skyrim_shared/actors/Actor_674b70.cpp, SetLocation after the merged skyrim_shared/pathfinding/BSPathingLocation.h, BSPathfindingTemporary after the merged skyrim/ai/AIProcess_7197d0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_6_o2.cpp:37 resembles Actor::GetRadius (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:100 resembles BSPathingGoal::SetLocation (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// operator+ resembles powerof3/CommonLibSSE src/RE/N/NiPoint3.cpp:139 (found by the origin check; not opened; nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Actor::WarpFollowers, Actor::CollectFollowers, Actor::ComputeOffsetForFollowers, Actor::IsWaiting, Actor::WarpTo, Actor::GetRadius, Actor::CalculateCachedRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::IsSleepingorResting, BSPathfindingTemporary, IMovementQueryPathingState::GetCurrentPath, Pathing::BuildPath, Pathing::MakePathingLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetLockHandlingType, LOCK_HANDLING_TYPE, LOCK_HANDLING_CANT_OPEN, LOCK_HANDLING_MASK, SetAllowIncompletePath, ALLOW_INCOMPLETE_PATH, FLAGS, SetFlag, ClearFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution::FindClosestPointOnVirtualPath, BSPathingSolution::FindPointOnVirtualPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CachedValues::IsDirty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); src/f4global/f4g_140d852d0.cpp:334
// nVisFlags, kNoProcedureType, PROCEDURE, kProcedureWait: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that they are the same here is a guess from the same use
// Actor, TESObjectREFR, AIProcess, TESPackage, PlayerCharacter, Pathing: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IsDead, Get3D2, currentProcess, movementController, packData, procedureType, CachedValues, cachedRadius, cachedValues, CachedValues::flags, CachedValues::Flags, CachedValues::kRadius, kDeleted, kDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingCell, BSPathingLocation, BSPathingSolution, BSPathingStart, BSPathingGoal, BSPathingRequest, BSPathingActorAttributes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, declared again because the shared header is built on another pointer class
// navMeshInfo, navMeshInfoArray, pathingCell, triangle, BSPathingLocation::flags, clientData, start, goal, searchParameters, actorAttributes, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, radius, height, lockData, data, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSearchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags, IsInSameSpace, a_otherCell: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation::location, BSPathingStart::location, BSPathingGoal::location, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, incompletePath, requestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest, IMovementQueryPathingState, MovementControllerNPC: EXE_RTTI STANDIN; partial views
// operator+, operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiPoint3 there
// GetPackageThatIsRunning, GetProcedureIndexRunning, GetPathingCell, SetLocation, GetDisabledOrDeleted, g_pathing31df208, g_player3230778, g_movementInterfaceKey3350988, g_packageProcedures20b7dc0: GUESS(low); as the merged units name them
// g_followerSpacingSetting20a0dd0, kAllVisFlags, TESPackage::IsWaiting, kWaitingBit, Unk<slot>, unk<offset>, a_<name>: GUESS(low)
// Character, PlayerFlags, PlayerFlags::travelUseDoor, PlayerFlags::fastTraveling, PlayerFlags::attemptedYieldInCurrentCombat, PlayerFlags::isLoading, playerFlags, MovementControllerAI::unk048: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first of the flags is used here
// MovementControllerAI, MovementArbiter, MovementAgent, IMovementControllerRegisterInterface: EXE_RTTI STANDIN; partial views, the bases as in the merged MovementControllerNPC_796550.h; GetInterface as in the merged MovementAgentPathFollowerStandard_11d0ee0.h, whose names of interfaces are fixed strings too
// BSHandleRefObject, MagicTarget, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, BSTEventSink, BSReadWriteLock, IMovementInterface: from the other included headers, labelled there
// IMovementControllerRegisterInterface::GetInterface, IMovementControllerRegisterInterface::Slot01, IMovementControllerRegisterInterface::Slot02: GUESS(low)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESBoundObject, LOADED_REF_DATA, loadedData, refScale, modelState, preDestroyed, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IMovementState, ActorState, ActorState::actorState2, ActorState::actorState1, TESObjectCELL, parentCell, extraList, ExtraDataList, ActorValueOwner, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationSetCallbackFunctor, IMovementDirectControl, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementPlannerDirectControl, IMovementSelectIdle: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// MovementControllerAI::arbiters, MovementControllerAI::agents, ActiveSmartPtr_1214580, pointerAndActive: GUESS(low); as in the merged MovementControllerAI_1214580.h
// NiAVObject, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// a_angle, a_cell, a_location, a_moveFollowersEvenIfVisible, a_pitch, a_useFollowerSpacing, a_worldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../../skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "../../skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "../../skyrim_shared/actors/PACKAGE_DATA_67fd10.h"
#include "../../skyrim_shared/forms/TESForm_180a90.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"
#include "combat/Setting.h"
#include "movement/IMovementInterface.h"

class Actor;
class BSExtraData;
class BSNavmeshInfo;
class BSTransformDeltaEvent;
class MovementAgent;
class MovementArbiter;
class NiAVObject;
class TESObjectCELL;
class TESWorldSpace;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct PresenceBitfield;

// The sum of two vectors.
inline NiPoint3 operator+(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return NiPoint3(a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y, a_lhs.z + a_rhs.z);
}

// A vector made longer or shorter.
inline NiPoint3 operator*(const NiPoint3& a_lhs, float a_rhs)
{
    return NiPoint3(a_lhs.x * a_rhs, a_lhs.y * a_rhs, a_lhs.z * a_rhs);
}

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();                                                                     // 00
    virtual void Unk01();                                                                         // 01
    virtual void Unk02();                                                                         // 02
    virtual void Unk03();                                                                         // 03
    virtual void Unk04();                                                                         // 04
    virtual void Unk05();                                                                         // 05
    virtual void Unk06();                                                                         // 06
    virtual void Unk07();                                                                         // 07
    virtual void Unk08();                                                                         // 08
    virtual void Unk09();                                                                         // 09
    virtual bool IsInSameSpace(const BSTSmartPointer<BSPathingCell>& a_otherCell) const;  // 0A
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                             // callee at 0x11b65c0
    ~BSPathingLocation();                                            // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070

    NiPoint3                       location;          // 00
    const BSNavmeshInfo*           navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The path found for a request. Partial view.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    BSPathingSolution();   // callee at 0x11d7270
    ~BSPathingSolution();  // callee at 0x11d7300

    // Looks up the place on the path that is closest to a location; false when there is none.
    bool FindClosestPointOnVirtualPath(const BSPathingLocation& a_location, BSPathingLocation& a_closest, float& a_position) const;  // callee at 0x11d9080
    // Looks up the place on the path that lies a distance before or behind a position on it; false when there is none.
    bool FindPointOnVirtualPath(float a_position, float a_distance, bool a_forward, float& a_foundPosition, BSPathingLocation& a_found) const;  // callee at 0x11d9b70

    std::uint32_t unk04;                        // 04
    std::uint64_t unk08[16];                    // 08
    std::int32_t  firstLoadedVirtualNodeIndex;  // 88
    std::int32_t  lastLoadedVirtualNodeIndex;   // 8C
    std::uint64_t unk90[3];                     // 90
    bool          incompletePath;               // A8
    bool          requestGoalUnused;            // A9
};
static_assert(offsetof(BSPathingSolution, incompletePath) == 0xA8, "BSPathingSolution::incompletePath offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Where a path begins.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path is to end, and how close to it.
struct BSPathingGoal
{
    // Takes over a location but keeps the client data that was there.
    void SetLocation(const BSPathingLocation& a_newLocation)
    {
        const std::uint8_t clientData = location.clientData;
        location = a_newLocation;
        location.clientData = clientData;
    }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// How the search goes about its work.
struct BSPathingSearchParameters
{
    enum FLAGS : std::uint16_t
    {
        ALLOW_INCOMPLETE_PATH = 1
    };

    void SetFlag(FLAGS a_flag) { flags |= a_flag; }
    void ClearFlag(FLAGS a_flag) { flags &= ~a_flag; }

    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// The size of the mover and what it can do.
struct BSPathingActorAttributes
{
    enum LOCK_HANDLING_TYPE : std::uint32_t
    {
        LOCK_HANDLING_CANT_OPEN = 8,
        LOCK_HANDLING_MASK = 12
    };

    // Says what the path does about locked doors.
    void SetLockHandlingType(LOCK_HANDLING_TYPE a_type) { data = (data & ~LOCK_HANDLING_MASK) | a_type; }

    float         radius;    // 00
    float         height;    // 04
    void*         lockData;  // 08
    std::uint32_t data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// What a path search is asked for. Partial view.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // Says whether a path that ends before the goal will do.
    void SetAllowIncompletePath(bool a_allow)
    {
        if (a_allow) {
            searchParameters.SetFlag(BSPathingSearchParameters::ALLOW_INCOMPLETE_PATH);
        } else {
            searchParameters.ClearFlag(BSPathingSearchParameters::ALLOW_INCOMPLETE_PATH);
        }
    }

    BSPathingStart            start;             // 10
    BSPathingGoal             goal;              // 48
    std::uint64_t             unk98[3];          // 98
    BSPathingSearchParameters searchParameters;  // B0
    BSPathingActorAttributes  actorAttributes;   // C0
    std::uint64_t             unkD8[5];          // D8
};
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();            // callee at 0x4e3260
    ~PathingRequest() override;  // 00, callee at 0x4e3290
};

// An object of the path search that stands on the stack instead of the heap.
template <class T>
class BSPathfindingTemporary : public T
{
public:
    // The one use counts from the start; the count is shared across threads.
    BSPathfindingTemporary() { _InterlockedIncrement(reinterpret_cast<long*>(&this->_refCount)); }
    // The count is shared across threads.
    virtual ~BSPathfindingTemporary() { _InterlockedDecrement(reinterpret_cast<long*>(&this->_refCount)); }
};

// The game's side of the path search.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x4d75a0
    bool BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // callee at 0x11b90f0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

// Tells what a mover is doing about its path. Partial view.
class IMovementQueryPathingState
{
public:
    virtual ~IMovementQueryPathingState();                                            // 00
    virtual bool Unk01();                                                             // 01
    virtual bool GetCurrentPath(BSTSmartPointer<BSPathingSolution>& a_path) const;  // 02
};

extern const BSFixedString g_movementInterfaceKey3350988;  // rva: 0x3350988, the name of the interface

// Where the parts of a movement controller find each other. Partial view.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                // 00
    virtual void  Slot01();                                         // 01
    virtual void  Slot02();                                         // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;  // 03
};

// A pointer whose lowest bit says whether the object takes part in the updates.
template <class T>
class ActiveSmartPtr_1214580
{
public:
    std::uintptr_t pointerAndActive;  // 00
};

// The arbiters and agents a controller works with. Partial view.
class MovementControllerAI :
    public IMovementControllerRegisterInterface,  // 000
    public BSIntrusiveRefCounted                  // 008
{
public:
    BSTSmallArray<ActiveSmartPtr_1214580<MovementArbiter>, 2> arbiters;    // 010
    BSTSmallArray<ActiveSmartPtr_1214580<MovementAgent>, 1>   agents;      // 030
    std::uint64_t                                             unk048[27];  // 048
};
static_assert(offsetof(MovementControllerAI, arbiters) == 0x10, "MovementControllerAI::arbiters offset");
static_assert(offsetof(MovementControllerAI, agents) == 0x30, "MovementControllerAI::agents offset");
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

// The interfaces that the controller of an actor has. Partial views, without their own functions.
class IMovementMessageInterface : public IMovementInterface
{};
class IMovementMotionDrivenControl : public IMovementInterface
{};
class IMovementSelectIdle : public IMovementInterface
{};
class IMovementDirectControl : public IMovementInterface
{};
class IMovementPlannerDirectControl : public IMovementInterface
{};

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
};

// Moves a person or creature. Partial view.
class MovementControllerNPC :
    public MovementControllerAI,           // 000
    public IMovementMessageInterface,      // 120
    public IMovementMotionDrivenControl,   // 128
    public IMovementSelectIdle,            // 130
    public IMovementDirectControl,         // 138
    public IMovementPlannerDirectControl,  // 140
    public IAnimationSetCallbackFunctor    // 148
{
public:
    ~MovementControllerNPC() override;  // 00
};

// What an actor is told to do. Partial view.
class TESPackage : public TESForm
{
public:
    static constexpr std::int32_t  kNoProcedureType = -1;
    static constexpr std::uint32_t kWaitingBit = 16;

    bool IsWaiting() const { return (packData.packFlags >> kWaitingBit) & 1; }

    PACKAGE_DATA packData;       // 20
    std::uint8_t unk2C[0xAC];    // 2C
    std::int32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

// What a package makes an actor do in one step; only the one that is used here.
enum PROCEDURE : std::int32_t
{
    kProcedureWait = 12
};

// The steps of each kind of package, as PROCEDURE numbers.
extern const std::int32_t* g_packageProcedures20b7dc0[];  // data at 0x20b7dc0

// Values of an actor that are kept until something changes them. Partial view.
struct CachedValues
{
    enum Flags : std::uint32_t
    {
        kRadius = 1 << 0
    };

    // Whether the value of the flag has to be worked out again.
    bool IsDirty(Flags a_flag) const { return (flags & a_flag) != a_flag; }

    float         cachedRadius;  // 00
    std::uint8_t  unk04[0x28];   // 04
    std::uint32_t flags;         // 2C
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

// The object that runs an actor. Partial view.
class AIProcess
{
public:
    TESPackage*  GetPackageThatIsRunning();         // callee at 0x6e9a80
    std::int32_t GetProcedureIndexRunning() const;  // callee at 0x6e9ab0

    std::uint8_t  unk00[0x50];   // 00
    CachedValues* cachedValues;  // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// What is placed, and where. As in skyrim_shared/refs/OBJ_REFR_2e1810.h, which brings another declaration of the point.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    static constexpr std::uint32_t kDeleted = 1 << 5;
    static constexpr std::uint32_t kDisabled = 1 << 11;

    bool GetDisabledOrDeleted() const { return (formFlags & (kDisabled | kDeleted)) != 0; }

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// The values of an actor, such as its skills. Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Partial view: its own virtual functions are left out.
struct IMovementState : public IMovementInterface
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

// A person or creature in the world. Partial view.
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
    static constexpr std::uint32_t kAllVisFlags = 7;

    void WarpFollowers(const NiPoint3& a_location, float a_angle, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_useFollowerSpacing,
        bool a_moveFollowersEvenIfVisible);  // compared: 0x684740

    bool  CollectFollowers(BSScrapArray<Actor*>& a_followers);  // callee at 0x684f20
    float ComputeOffsetForFollowers(const BSScrapArray<Actor*>& a_followers, float a_distanceBetweenFollowers);  // callee at 0x685290

    // How much room the actor takes, kept or worked out again. The function at 0x685900.
    float GetRadius() const
    {
        if (currentProcess) {
            const CachedValues* const values = currentProcess->cachedValues;
            if (values) {
                if (values->IsDirty(CachedValues::kRadius)) {
                    return CalculateCachedRadius();
                }
                return values->cachedRadius;
            }
        }
        return CalculateCachedRadius();
    }

    float CalculateCachedRadius() const;  // callee at 0x6a7910
    void  WarpTo(const NiPoint3& a_position, float a_heading, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_stop);  // callee at 0x677370

    // Whether the package of the actor makes it wait.
    bool IsWaiting() const
    {
        if (currentProcess) {
            const TESPackage* const package = currentProcess->GetPackageThatIsRunning();
            if (package) {
                const std::int32_t type = package->procedureType;
                if (type != TESPackage::kNoProcedureType &&
                    (package->IsWaiting() || g_packageProcedures20b7dc0[type][currentProcess->GetProcedureIndexRunning()] == kProcedureWait)) {
                    return true;
                }
            }
        }
        return false;
    }

    std::uint64_t                          unk0E8[2];           // 0E8
    AIProcess*                             currentProcess;      // 0F8
    std::uint8_t                           unk100[0x50];        // 100
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
    std::uint8_t                           unk158[0x124];       // 158
    std::uint32_t                          nVisFlags : 4;       // 27C
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

// What the player's state flags say; the bits nothing here uses stay unnamed.
struct PlayerFlags
{
    bool          travelUseDoor                 : 1;  // 0:0
    bool          fastTraveling                 : 1;  // 0:1
    std::uint8_t                                : 6;  // 0:2
    std::uint8_t  unk1[2];                            // 1
    std::uint8_t                                : 6;  // 3:0
    bool          attemptedYieldInCurrentCombat : 1;  // 3:6
    std::uint8_t                                : 1;  // 3:7
    bool          isLoading                     : 1;  // 4:0
    std::uint8_t                                : 1;  // 4:1
    bool          unk4_2                        : 1;  // 4:2
};
static_assert(sizeof(PlayerFlags) == 0x5, "PlayerFlags size");

class Character : public Actor
{};

// Partial view of the player.
class PlayerCharacter : public Character
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350

    std::uint8_t unk280[0x968];  // 280
    PlayerFlags  playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

extern Setting g_followerSpacingSetting20a0dd0;  // rva: 0x20a0dd0, the room between followers that come through a door
