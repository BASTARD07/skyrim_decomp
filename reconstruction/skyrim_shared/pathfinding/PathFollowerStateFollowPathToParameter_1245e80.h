// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names and names of the 2013 symbol map through a merged header; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_f4.cpp:144 (Update; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_1_f2_mnipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:104 (the constructors of WeightedModifier and MovementVector; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_3_f2.cpp:470 (ICheckEndReachedFunctor; names)
// PathFollowerStateFollowPathToParameter, IPathFollowerState, ICheckEndReachedFunctor: EXE_RTTI STANDIN; partial views; the merged PathFollowerStateFollowPathToParameter_1246500.h has neither the members nor this function and is built on another smart pointer
// Update, IsEndReached, MovementTweenerAgentOutputData, ComputeCurrentMovementDirection, ComputeDistanceBetweenParameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathFollowerStateUpdateData, CurrentLocation, CurrentEuler, spRequest, spPath, rMovementState, pRegisterInterface, rCurrentPointOnPath, fCurrentParameter, fTimeDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged PathFollowerStateFollowPathToParameter_1246500.h
// IMovementParameters: EXE_RTTI STANDIN; partial view
// IMovementState, IMovementControllerRegisterInterface: EXE_RTTI; declared only
// GetSpeed: GUESS(low); as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0ee0.h
// MovementPlannerAgentReturnDataSmallDelta, WeightedModifier, MovementVector: STANDIN SYMBOLS(tesv-2013-map); as in the merged bscore/BSScrapArray_1226870.h, which is built on another smart pointer
// weight, value, eulerAngles, speed, movement, angles, parameters, spheres, polygons: GUESS(low); as in the merged bscore/BSScrapArray_1226870.h
// BSNavmeshInfo, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingRequest, goal, spDefaultParameters, BSPathingNode, BSPathingSolution, CurrentPathingNodes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, as in the merged Pathing_4d8700.h, which is built on another smart pointer
// UPDATE_RESULT, kGoesOn, kFinished, distanceToEnd, speedAtEnd, hasEnd, endIsGoal, endSpeed, endParameter, endCheck, kEndMask, kLastNodeIsEnd, EndsAtLastNode, kAngleWeight, T, Slot02, Slot03, g_noPoint20ced88: GUESS(low)
// a_startParameter, a_goalParameter, a_update, a_return, a_output, a_direction, a_speed, a_value, a_weight, distance, result: GUESS(low)
// unk04, unk08, unk0C, unk10, unk2C, unk30, unk4C, unk98: GUESS(low); named by offset
// BSTArray, QSize, size, BSTSmartPointer, BSIntrusiveRefCounted, NiPoint3: from the included headers, labelled there
// Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// BSPathingCell: EXE_RTTI; only named
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

class BSNavmeshInfo;
class BSPathingCell;
class IMovementControllerRegisterInterface;
struct IMovementState;
struct MovementTweenerAgentOutputData;
struct PathFollowerStateUpdateData;

// The point that stands for no point at all.
extern const NiPoint3 g_noPoint20ced88;  // data at 0x20ced88

// How fast a mover goes. Partial view: the slots after 01 are left out.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();  // 00
    virtual float GetSpeed() const;  // 01
};

// A place in the world and on the navigation mesh. Partial view.
class BSPathingLocation
{
public:
    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path is to end.
struct BSPathingGoal
{
    // The two low bits of the client data; with this value in them the path ends at its last node.
    static constexpr std::uint8_t kEndMask = 3;
    static constexpr std::uint8_t kLastNodeIsEnd = 1;

    bool EndsAtLastNode() const { return (location.clientData & kEndMask) == kLastNodeIsEnd; }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// A request for a path. Partial view up to the movement parameters.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t                        unk10[7];             // 10
    BSPathingGoal                        goal;                 // 48
    std::uint64_t                        unk98[12];            // 98
    BSTSmartPointer<IMovementParameters> spDefaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, spDefaultParameters) == 0xF8, "BSPathingRequest::spDefaultParameters offset");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation Location;  // 00
    std::uint64_t     unk30[3];  // 30
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A path that was found. Partial view up to its nodes.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    float ComputeDistanceBetweenParameters(float a_startParameter, float a_goalParameter) const;  // callee at 0x11d8460

    std::uint32_t           unk04;                // 04
    std::uint64_t           unk08[0x11];          // 08
    BSTArray<BSPathingNode> CurrentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, CurrentPathingNodes) == 0x90, "BSPathingSolution::CurrentPathingNodes offset");

// What a path follower tells its states about itself.
struct PathFollowerStateUpdateData
{
    NiPoint3                              CurrentLocation;      // 00
    NiPoint3                              CurrentEuler;         // 0C
    BSTSmartPointer<BSPathingRequest>     spRequest;            // 18
    BSTSmartPointer<BSPathingSolution>    spPath;               // 20
    const IMovementState&                 rMovementState;       // 28
    IMovementControllerRegisterInterface* pRegisterInterface;   // 30
    const NiPoint3&                       rCurrentPointOnPath;  // 38
    float                                 fCurrentParameter;    // 40
    float                                 fTimeDelta;           // 44
};
static_assert(sizeof(PathFollowerStateUpdateData) == 0x48, "PathFollowerStateUpdateData size");

// Tells whether the place where a state ends has been reached. Partial view.
struct ICheckEndReachedFunctor
{
    virtual ~ICheckEndReachedFunctor();                                                 // 00
    virtual bool IsEndReached(const PathFollowerStateUpdateData& a_update) const = 0;  // 01
};

// A direction, held as angles, and a speed.
struct MovementVector
{
    MovementVector(const NiPoint3& a_direction, float a_speed) :
        eulerAngles(-atan2f(a_direction.z, sqrtf(a_direction.x * a_direction.x + a_direction.y * a_direction.y)), 0.0f, atan2f(a_direction.x, a_direction.y)),
        speed(a_speed)
    {}

    NiPoint3 eulerAngles;  // 00
    float    speed;        // 0C
};
static_assert(sizeof(MovementVector) == 0x10, "MovementVector size");

// A value an agent proposes and how strongly it wants it.
template <class T>
struct WeightedModifier
{
    WeightedModifier(const T& a_value, float a_weight) :
        weight(a_weight),
        value(a_value)
    {}

    float weight;  // 00
    T     value;
};

// What an agent answers for a short time step. The merged one is built on another smart pointer and has no names for the last
// members.
class MovementPlannerAgentReturnDataSmallDelta
{
public:
    WeightedModifier<MovementVector>                       movement;       // 00
    WeightedModifier<NiPoint3>                             angles;         // 14
    WeightedModifier<BSTSmartPointer<IMovementParameters>> parameters;     // 28
    void*                                                  spheres;        // 38
    void*                                                  polygons;       // 40
    float                                                  distanceToEnd;  // 48
    float                                                  speedAtEnd;     // 4C
    bool                                                   hasEnd;         // 50
    bool                                                   endIsGoal;      // 51
};
static_assert(offsetof(MovementPlannerAgentReturnDataSmallDelta, angles) == 0x14, "MovementPlannerAgentReturnDataSmallDelta::angles offset");
static_assert(offsetof(MovementPlannerAgentReturnDataSmallDelta, parameters) == 0x28, "MovementPlannerAgentReturnDataSmallDelta::parameters offset");
static_assert(sizeof(MovementPlannerAgentReturnDataSmallDelta) == 0x58, "MovementPlannerAgentReturnDataSmallDelta size");

// One way of moving that a follower can be in.
class IPathFollowerState
{
public:
    enum UPDATE_RESULT : std::uint32_t
    {
        kGoesOn = 0,
        kFinished = 1
    };

    virtual ~IPathFollowerState();  // 00
    virtual UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return, MovementTweenerAgentOutputData& a_output) = 0;  // 01
    virtual void Slot02() = 0;      // 02
    virtual void Slot03() = 0;      // 03
};

// Follows a path up to a parameter on it, or until the check says that the end is reached.
class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    // How strongly the state wants the mover to face no particular way.
    static constexpr float kAngleWeight = 0.5f;

    UPDATE_RESULT Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return, MovementTweenerAgentOutputData& a_output) override;  // 01, compared: 0x1245e80
    void Slot02() override;  // 02
    void Slot03() override;  // 03

    // Works out which way the actor should go; false when there is no way to go.
    static bool ComputeCurrentMovementDirection(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction);  // callee at 0x1246500

    float                          unk08;         // 08
    float                          endSpeed;      // 0C
    float                          endParameter;  // 10
    const ICheckEndReachedFunctor* endCheck;      // 18
};
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");
