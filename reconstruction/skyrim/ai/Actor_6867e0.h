// Source exposure: mixed (the pinned image listing; the New Vegas and Fallout 4 sibling decompilations; CommonLibSSE-NG names; CrashLogger PDB names; the executable's run-time type information; the sources of the included headers).
// Code origin: reconstruction from the pinned image listing; class shapes and small inline bodies follow the merged units named below, the outline of the function follows the New Vegas decompilation and its first tests and last branch are adapted from there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:21393
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141380000_9_f4.cpp:994 (names only: InitPackageLocations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_8_f4.cpp:278 resembles Actor::InitPackageLocations (read after the body was finished; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:422 (names only: GetInstanceDataThatIsRunning)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:642 (names only: SetCurrentPackage)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d99110.cpp:285 (names only: GetLocType)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:798 (names only: WarpActorAndFollowers)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d852d0.cpp:541 (names only: MakePathingLocation, BSPathfindingTemporary); BSPathfindingTemporary::BSPathfindingTemporary and BSPathfindingTemporary::~BSPathfindingTemporary resemble those of this file, which was read for Actor_684740; the bodies here follow the merged unit
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (cited by the merged FreeFunction_450980.h, which FindLocationCreator follows; not read)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39881 resembles TESObjectREFR::IsDisabled (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:46 resembles TESObjectREFR::IsDisabled (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Actor::InitPackageLocations, its first tests and its last branch, after the New Vegas file above; BSPathfindingTemporary after the merged skyrim/ai/AIProcess_7197d0.h; SetAllowsWalking, SetAllowsSwimming, TESRace::Walks, IsSittingOrSleeping and the visitor's constructor after the merged skyrim_shared/actors/Actor_693c70.h; FindLocationCreator and ReleaseLocation after the merged skyrim/ai/FreeFunction_450980.h and FreeFunction_450980.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage::GetPackType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Actor::InitPackageLocations, CheckforNewPackage, SetCurrentPackage, GetInstanceDataThatIsRunning, GetLocationCell, GetLocationWorld, GetLocationCoord, GetLocType, WarpTo, WarpFollowers, WarpActorAndFollowers, BSPathfindingTemporary, Pathing::MakePathingLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged units name them
// Actor, TESObjectREFR, AIProcess, TESPackage, TESRace, PlayerCharacter, PlayerFlags, Main, ExtraDataList, Pathing, RACE_DATA, PackageLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// currentProcess, extraList, race, packData, packLoc, ownerQuest, GetHeading, a_ignoreRaceSettings, IsActorAtLocation, IsDisabled, playerFlags, onIdle, RACE_DATA::flags, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, kIsSitting, kIsSleeping, ActorState1, sitSleepState, actorState1, PACKAGE_PROCEDURE_TYPE, kFind, kFollow, kEscort, kPackage, PackageLocation::kInCell, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IAIWorldLocationHandle, AllocateLocation, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingCell, BSPathingLocation, BSPathingStart, BSPathingGoal, BSPathingRequest, BSPathingActorAttributes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, declared again because the shared header is built on another pointer class
// navMeshInfo, navMeshInfoArray, pathingCell, triangle, BSPathingLocation::flags, clientData, start, goal, actorAttributes, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, radius, height, lockData, BSPathingActorAttributes::data, BSNavmeshInfo, BSPathingLocation::location, BSPathingStart::location, BSPathingGoal::location: CRASHLOGGER_PDB(59818@2026.10.24)
// ComputeLastTimeProcessed, IsPersistent, GetCurrentPackage, ActorPackage, ActorPackageData, packageLock, package, currentPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest, PathingRequestClosePoint, IVisitProcedures, BGSVisitProceduresInitActorLocation, IAIWorldLocation, BGSAIWorldLocationFactory: EXE_RTTI STANDIN; partial views
// initialPackage: GUESS(low); after the sibling's parameter that says to use it
// closePoint, minRadius, maxRadius, flag138, SetAllowsWalking, SetAllowsSwimming, kCanWalk, kCanSwim, Walks, kWalksBit, IsSittingOrSleeping, BGSVisitProceduresInitActorLocation::location, hasPosition, searchNearby, canPlace, GetCell, GetWorldSpace, GetRadius, HasHeading: GUESS(low); as in the merged Actor_693c70.h
// GetTypeName, HashKeyce25f0, hashOut, key, factories, FindLocationCreator, ReleaseLocation: GUESS(low); as in the merged FreeFunction_450980.h
// BGSVisitProceduresInitActorLocation::handle, BGSVisitProceduresInitActorLocation::GetTarget, target, actor, packageData, quest, kDisabledBit, ObjectRefHandlePtr: GUESS(low)
// Function11b7580, FindClosePoint4d7d70, Function6e75c0, Function6e7dd0, Function169a90, MoveToPosition6845f0, Function674540, Function6abb90, Function6a2200, Function67f6f0: GUESS(low); named by address, as in the merged units
// g_pathing31df208, g_player3230778, g_main3230530, g_secondsSinceLastFrame3275608: GUESS(low); data named after its use, with its address
// Unk<slot>, unk<offset>, a_<name>: GUESS(low)
// Character, PlayerFlags::travelUseDoor, PlayerFlags::fastTraveling, PlayerFlags::attemptedYieldInCurrentCombat, PlayerFlags::isLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAsPackageLocation, IsRefAtLocation, a_ref, PackageLocation::locType, rad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); not used here
// AIWorldLocationContext: GUESS(low) STANDIN; CommonLibSSE-NG only names it
// IAIWorldLocation::GetLocation: GUESS(low); as in the merged BGSProcedureFlee_469970.h
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESBoundObject, LOADED_REF_DATA, loadedData, refScale, modelState, preDestroyed, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IMovementState, ActorState, ActorState::actorState2, TESObjectCELL, parentCell, ActorValueOwner, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, MagicTarget, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, BSTEventSink, BSReadWriteLock, IMovementInterface: from the other included headers, labelled there
// unk098: GUESS(low)
// BGSAttackDataForm, BGSBipedObjectForm, BGSKeywordForm, BGSSkinForm, TESDescription, TESFullName, TESSpellList: from the included headers, labelled there
// TESQuest, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// a_useInitialPackage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); written with other prefixes there
// a_request: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../../skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "../../skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "../../skyrim_shared/actors/PACKAGE_DATA_67fd10.h"
#include "../../skyrim_shared/forms/TESForm_3f2180.h"
#include "../../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"
#include "../../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "movement/IMovementInterface.h"

class Actor;
class BSExtraData;
class BSNavmeshInfo;
class BSTransformDeltaEvent;
class TESBoundObject;
class TESObjectCELL;
class TESQuest;
class TESWorldSpace;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct PresenceBitfield;

void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                             // callee at 0x11b65c0
    ~BSPathingLocation();                                            // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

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
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// The size of the mover and what it can do.
struct BSPathingActorAttributes
{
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

    BSPathingStart           start;            // 10
    BSPathingGoal            goal;             // 48
    std::uint64_t            unk98[5];         // 98
    BSPathingActorAttributes actorAttributes;  // C0
    std::uint64_t            unkD8[5];         // D8
};
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search.
class PathingRequest : public BSPathingRequest
{
public:
    ~PathingRequest() override;  // 00, callee at 0x4e3290
};

// Asks for a point near a place, not closer than one distance and not farther than another.
class PathingRequestClosePoint : public PathingRequest
{
public:
    static constexpr std::uint32_t kCanWalk = 1 << 4;
    static constexpr std::uint32_t kCanSwim = 1 << 5;

    PathingRequestClosePoint();  // callee at 0x4f2240

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // Says whether the point may be one that is walked to.
    void SetAllowsWalking(bool a_walks)
    {
        if (a_walks) {
            actorAttributes.data |= kCanWalk;
        } else {
            actorAttributes.data &= ~kCanWalk;
        }
    }

    // Says whether the point may be one that is swum to.
    void SetAllowsSwimming(bool a_swims)
    {
        if (a_swims) {
            actorAttributes.data |= kCanSwim;
        } else {
            actorAttributes.data &= ~kCanSwim;
        }
    }

    BSPathingLocation closePoint;  // 100
    float             minRadius;   // 130
    float             maxRadius;   // 134
    bool              flag138;     // 138
};
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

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

// guess: works out the navmesh and the triangle of a location; false when there are none.
bool Function11b7580(BSPathingLocation& a_location);  // callee at 0x11b7580

// The game's side of the path search.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x4d75a0
    void FindClosePoint4d7d70(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3& a_point);  // callee at 0x4d7d70
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

// The data that a running package keeps for an actor.
class ActorPackageData
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A place that the AI sends actors to. Declared again because the merged declarations stop before the slots used here.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                          // 00
    virtual void                 Unk01();                 // 01
    virtual void                 Unk02();                 // 02
    virtual void                 Unk03();                 // 03
    virtual void                 Unk04();                 // 04
    virtual void                 Unk05();                 // 05
    virtual float                GetHeading() const;      // 06
    virtual const NiPoint3&      GetLocation() const;     // 07
    virtual TESObjectCELL*       GetCell() const;         // 08
    virtual TESWorldSpace*       GetWorldSpace() const;   // 09
    virtual float                GetRadius() const;       // 0A
    virtual void                 Unk0B();                 // 0B
    virtual bool                 HasHeading() const;      // 0C
    virtual void                 Unk0D();                 // 0D
    virtual void                 Unk0E();                 // 0E
    virtual void                 Unk0F();                 // 0F
    virtual void                 Unk10();                 // 10
    virtual void                 Unk11();                 // 11
    virtual void                 Unk12();                 // 12
    virtual const BSFixedString& GetTypeName() const;     // 13, the name the creator of this kind is registered under
};

// The creators of locations by name, with room for 16 entries.
class BGSAIWorldLocationFactory
{
public:
    CreatorMap_a46f0<BSFixedString, IBSTCreator<IAIWorldLocation>, 16> factories;  // 000
};
static_assert(sizeof(BGSAIWorldLocationFactory) == 0x1A8, "BGSAIWorldLocationFactory size");

// Finds the creator that is registered under a name, or returns null.
inline IBSTCreator<IAIWorldLocation>* FindLocationCreator(const BGSAIWorldLocationFactory& a_factory, const BSFixedString& a_name)
{
    typedef CreatorMap_a46f0<BSFixedString, IBSTCreator<IAIWorldLocation>, 16>::TableType::EntryType EntryType;

    std::uint32_t hash;
    HashKeyce25f0(&hash, a_name.value);
    const auto& table = a_factory.factories.table;
    if (table.pTable) {
        const EntryType* entry = &table.pTable[hash & (table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.value == a_name.value) {
                    return entry->Value;
                }
                entry = entry->pNext;
            } while (entry != table.pSentinel);
        }
    }
    return nullptr;
}

// Gives a location back to the creator that is registered under the name of its kind.
inline void ReleaseLocation(const IAIWorldLocation* a_location)
{
    const BSFixedString& typeName = a_location->GetTypeName();
    IBSTCreator<IAIWorldLocation>* const creator = FindLocationCreator(GetFactoryManager<BGSAIWorldLocationFactory>(), typeName);
    if (creator) {
        creator->Destroy(a_location);
    }
}

// What a handle needs to find the place it stands for.
struct AIWorldLocationContext
{
    AIWorldLocationContext(Actor* a_actor, std::uint64_t* a_packageData, TESQuest* a_quest) :
        actor(a_actor), packageData(a_packageData), quest(a_quest)
    {
    }

    Actor*         actor;        // 00
    std::uint64_t* packageData;  // 08
    TESQuest*      quest;        // 10
};

class PackageLocation;
class TESObjectREFR;

// Stands for a place that is only worked out when it is needed.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                          // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;    // 01
    virtual PackageLocation* GetAsPackageLocation();                                            // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

// Base interface for visitors walking a package's procedure tree.
class IVisitProcedures
{
public:
    virtual ~IVisitProcedures() {}
};

// Asks the procedures of a package where an actor should be when it starts out.
class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    // Starts without a location and with placement allowed.
    BGSVisitProceduresInitActorLocation() :
        location(nullptr), handle(nullptr), target(), hasPosition(false), searchNearby(false), unk1E(false), canPlace(true), unk20(false)
    {
    }
    ~BGSVisitProceduresInitActorLocation() override;  // 00; callee at 0x496410

    // The object the actor is to start at, by number.
    BSPointerHandle<TESObjectREFR> GetTarget() const { return target; }

    const IAIWorldLocation*        location;      // 08
    IAIWorldLocationHandle*        handle;        // 10
    BSPointerHandle<TESObjectREFR> target;        // 18
    bool                           hasPosition;   // 1C
    bool                           searchNearby;  // 1D
    bool                           unk1E;         // 1E
    bool                           canPlace;      // 1F
    bool                           unk20;         // 20
};
static_assert(sizeof(BGSVisitProceduresInitActorLocation) == 0x28, "BGSVisitProceduresInitActorLocation size");

// Where a package is done. Partial view: the merged PackageLocation_496dd0.h lacks the query used here.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    static constexpr std::int32_t kInCell = 1;

    ~PackageLocation() override;                                                             // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;    // 01
    PackageLocation* GetAsPackageLocation() override;                                        // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;  // 03

    std::int32_t GetLocType() const;  // callee at 0x4a3480

    std::int8_t   locType;  // 08
    std::uint32_t rad;      // 0C
    std::uint64_t data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package has the actor do. The first three kinds have no place of their own to start at.
enum class PACKAGE_PROCEDURE_TYPE : std::int8_t
{
    kFind = 0,
    kFollow = 1,
    kEscort = 2,
    kPackage = 18  // built from a tree of procedures
};

// What an actor is told to do. Partial view.
class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_ignoreDistance, float a_extraRadius, bool a_inFurniture);  // 3B

    TESObjectCELL* GetLocationCell(Actor* a_actor);   // callee at 0x499f50
    TESWorldSpace* GetLocationWorld(Actor* a_actor);  // callee at 0x499cf0
    const NiPoint3 GetLocationCoord(Actor* a_actor);  // callee at 0x49a190

    PACKAGE_PROCEDURE_TYPE GetPackType() const { return static_cast<PACKAGE_PROCEDURE_TYPE>(packData.packType); }

    PACKAGE_DATA     packData;    // 20
    std::uint64_t    unk30;       // 30
    PackageLocation* packLoc;     // 38
    std::uint64_t    unk40[6];    // 40
    TESQuest*        ownerQuest;  // 70
};
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage::ownerQuest offset");

// A package and how far an actor is with it.
struct ActorPackage
{
    std::uint64_t packageLock;  // 00
    TESPackage*   package;      // 08
};

// The object that runs an actor. Partial view.
class AIProcess
{
public:
    void          ComputeLastTimeProcessed();                                // callee at 0x6e8370
    void          Function6e75c0(Actor* a_actor, bool a_flag);             // callee at 0x6e75c0
    bool          CheckforNewPackage(Actor* a_actor, bool a_flag);           // callee at 0x6e8240
    void          SetCurrentPackage(TESPackage* a_package, Actor* a_actor);  // callee at 0x6e9970
    ActorPackage* GetCurrentPackage();                                       // callee at 0x7220d0
    ActorPackageData* GetInstanceDataThatIsRunning();                        // callee at 0x6e9a20
    bool Function6e7dd0(Actor* a_actor, ActorPackage* a_package, IVisitProcedures* a_visitor, float a_seconds, bool a_arg5, bool a_arg6);  // callee at 0x6e7dd0

    std::uint8_t unk00[0x18];     // 00
    ActorPackage currentPackage;  // 18
};

// What a race can do.
struct RACE_DATA
{
    static constexpr std::uint32_t kWalksBit = 8;

    std::uint32_t unk00[8];  // 00
    std::uint32_t flags;     // 20
};

// The race of an actor. Partial view.
class TESRace :
    public TESForm,             // 00
    public TESFullName,         // 20
    public TESDescription,      // 30
    public TESSpellList,        // 40
    public BGSSkinForm,         // 50
    public BGSBipedObjectForm,  // 60
    public BGSKeywordForm,      // 70
    public BGSAttackDataForm    // 88
{
public:
    // Whether actors of the race can walk.
    bool Walks() const { return ((data.flags >> RACE_DATA::kWalksBit) & 1) != 0; }

    std::uint64_t unk098[10];  // 098
    RACE_DATA     data;        // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// The list of extra data of an object.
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
    void Function169a90();  // callee at 0x169a90; adds the extra data of type 0x93 when it is missing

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
    virtual void Unk70();  // 70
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
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    static constexpr std::uint32_t kDisabledBit = 11;

    bool IsPersistent() const;  // callee at 0x2e4ac0
    bool IsDisabled() const { return (formFlags >> kDisabledBit) & 1; }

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
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// How far an actor is with sitting down or going to sleep. Partial view.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSitting = 3,
    kIsSleeping = 7
};

// What an actor is doing, in bits. Partial view.
struct ActorState1
{
    std::uint32_t   unk00 : 14;
    SIT_SLEEP_STATE sitSleepState : 4;
    std::uint32_t   unk12 : 14;
};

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
    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class PlayerCharacter;

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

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
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    void InitPackageLocations(bool a_useInitialPackage, BSTSmartPointer<PathingRequestClosePoint>* a_request);  // compared: 0x6867e0

    void WarpTo(const NiPoint3& a_position, float a_heading, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_stop);  // callee at 0x677370
    void WarpFollowers(const NiPoint3& a_location, float a_angle, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_useFollowerSpacing,
        bool a_moveFollowersEvenIfVisible);  // callee at 0x684740
    void MoveToPosition6845f0(const NiPoint3& a_position, float a_heading, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_first,
        bool a_second, bool a_third);  // callee at 0x6845f0
    void WarpActorAndFollowers(TESObjectREFR* a_target, bool a_arg2, bool a_arg3, bool a_arg4);  // callee at 0x6846b0
    bool Function674540() const;  // callee at 0x674540; guess: whether the actor moves by swimming
    bool Function6abb90(const PlayerCharacter* a_player) const;  // callee at 0x6abb90; guess: the player rides or drives this actor
    void Function6a2200();  // callee at 0x6a2200
    void Function67f6f0();  // callee at 0x67f6f0

    bool IsSittingOrSleeping() const { return actorState1.sitSleepState == SIT_SLEEP_STATE::kIsSitting || actorState1.sitSleepState == SIT_SLEEP_STATE::kIsSleeping; }

    std::uint64_t unk0E8[2];        // 0E8
    AIProcess*    currentProcess;   // 0F8
    std::uint8_t  unk100[0x58];     // 100
    TESPackage*   initialPackage;   // 158
    std::uint8_t  unk160[0x98];     // 160
    TESRace*      race;             // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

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

// The player. Partial view.
class PlayerCharacter : public Character
{
public:
    std::uint8_t unk200[0x9E8];  // 200
    PlayerFlags  playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The program itself. Partial view.
class Main
{
public:
    std::uint8_t unk00[0x14];  // 00
    bool         onIdle;       // 14
};

extern Main* g_main3230530;  // rva: 0x3230530

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608
