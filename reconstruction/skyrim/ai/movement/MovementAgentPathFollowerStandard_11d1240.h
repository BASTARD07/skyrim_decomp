// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information and setting names; the pinned image listing).
// Code origin: declarations, and the inline bodies named under Adapted bodies; layouts, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f5_mnipoint3a-nipoint3.cpp:20 (the interfaces and the class around ShouldRotateTowardsMovementVector; names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:138 resembles MovementAgent::GetMovementState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; MovementAgent::GetMovementState as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0ee0.h
// MovementAgentPathFollowerStandard, MovementAgent, IMovementState, IMovementParameters, IMovementControllerRegisterInterface, IPathFollowerState, PathFollowerStateFollowPathToParameter, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult: EXE_RTTI STANDIN; partial views
// ShouldRotateTowardsMovementVector, ComputeCurrentPathDirection, FacingQuery, ObstacleQuery, BSPathingFaceTarget, HasFaceTarget, LastPointOnPath, fLastParameter, MyID, pRegisterInterface, spRequest, spPath, spDefaultParameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest, BSPathingSolution, movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// FACE_TARGET_TYPE, FACE_TARGET_NONE, eType, DenormalizeSpeed, GetMovementState, HasObstacle, DoGetLocation, DoGetEulerAngles, RegisterInterface, UnregisterInterface, GetInterface, GetNormalizedSpeed: GUESS(low); as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0ee0.h, _11d0d60.h and _11d0630.h
// GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/NiPoint3_edbdc0.cpp, a free function here because the point class of the included header does not have it
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UseVelocityObstacles, GetFaceTarget, GetObstacles: GUESS(low); the sibling asks the same at these steps
// MovementObstacle, position, motion, IsClear12250c0, a_obstacles, a_position, a_motion, a_onlyMoving, a_time: GUESS(low); after the merged unmapped/support/ObstacleSet12250c0.h, whose view of the array has no destructor
// HasMaxSpeeds11d69f0: GUESS(low); the number is an address. MovementAgentPathFollowerStandard_11ce5b0.h, new together with this unit, has the same class without the slots asked for here, so this view stands on its own
// g_fHeadingToPathTangentMaxAngle20d3ea0, g_fMaxCollisionTime20d47b0, g_fBackPedalAngle20d4918: OBSERVED; the settings have these names in the image
// g_zeroPoint331c458, g_faceTargetName3350908, g_avoidanceName3350b38: GUESS(low)
// a_vector, a_location, a_angles, a_speed, a_name, a_interface, a_solution, a_offset, a_parameter, a_pointOnPath, a_direction, unk048, unk0C, unk0F0, unk10, unk110, SlotNN: GUESS(low)
// rotate, canStrafe, facing, moving, location, pathDirection, angle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// wantsToTurn, angles, looksAlongPath, obstacleQuery, obstacles, collisionTime, kPi, kDegreesToRadians, kMovingSpeed: GUESS(low)
// BSFixedString, BSIntrusiveRefCounted, BSScrapArray, BSTSmartPointer, Setting, NiPoint3, IMovementInterface, IPipelineStageInterface: from the included headers, labelled there
// IMovementPlannerAgent, IMovementPathManagerAgent, IMovementHandlerAgent: EXE_RTTI STANDIN; structs in the type information, the merged IMovementPlannerAgent.h writes them as classes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"

extern const NiPoint3      g_zeroPoint331c458;                     // rva: 0x331c458
extern const BSFixedString g_faceTargetName3350908;                // rva: 0x3350908
extern const BSFixedString g_avoidanceName3350b38;                 // rva: 0x3350b38
extern Setting             g_fHeadingToPathTangentMaxAngle20d3ea0;  // rva: 0x20d3ea0
extern Setting             g_fMaxCollisionTime20d47b0;             // rva: 0x20d47b0
extern Setting             g_fBackPedalAngle20d4918;               // rva: 0x20d4918

float GetPolarAngle(const NiPoint3& a_vector);  // callee at 0xedbdc0

// How fast a mover goes. Partial view: the slots after 01 are left out.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters();            // 00
    virtual float GetNormalizedSpeed() const;  // 01
};

// A request for a path; the last holder deletes it. Partial view up to the movement parameters.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t                        unk10[29];            // 10
    BSTSmartPointer<IMovementParameters> spDefaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, spDefaultParameters) == 0xF8, "BSPathingRequest::spDefaultParameters offset");

// A path that was found; it counts its owners. Partial view without its members.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300
};

// Which way a mover is to look. Partial view: the place and the angles are left out.
struct BSPathingFaceTarget
{
    enum FACE_TARGET_TYPE : std::uint32_t
    {
        FACE_TARGET_NONE = 0
    };

    bool HasFaceTarget() const;  // callee at 0x12442c0

    FACE_TARGET_TYPE eType;  // 00
};

// Something that can be in the way.
struct MovementObstacle
{
    ~MovementObstacle();  // callee at 0x12479a0

    NiPoint3 position;  // 00
    float    unk0C;     // 0C
    NiPoint3 motion;    // 10
};
static_assert(sizeof(MovementObstacle) == 0x1C, "MovementObstacle size");

// guess: whether no obstacle is met on the way from a_position along a_motion; else a_time tells how soon the first one is.
bool IsClear12250c0(const BSScrapArray<MovementObstacle>& a_obstacles, const NiPoint3& a_position, const NiPoint3& a_motion, bool a_onlyMoving, float& a_time);  // callee at 0x12250c0

// What moves: where it is and how it goes there. Partial view up to slot 13.
struct IMovementState : public IMovementInterface
{
    virtual void  Slot01() const;                           // 01
    virtual void  Slot02() const;                           // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;   // 03
    virtual void  DoGetEulerAngles(NiPoint3& a_angles) const;  // 04
    virtual float DoGetMovementSpeed() const;               // 05
    virtual void  Slot06() const;                           // 06
    virtual void  Slot07() const;                           // 07
    virtual void  Slot08() const;                           // 08
    virtual void  Slot09() const;                           // 09
    virtual void  Slot0A() const;                           // 0A
    virtual void  Slot0B() const;                           // 0B
    virtual void  Slot0C() const;                           // 0C
    virtual void  Slot0D() const;                           // 0D
    virtual void  Slot0E() const;                           // 0E
    virtual void  Slot0F() const;                           // 0F
    virtual void  Slot10() const;                           // 10
    virtual std::uint32_t Slot11() const;                   // 11
    virtual void  Slot12() const;                           // 12
    virtual bool  UseVelocityObstacles() const;             // 13

    bool  HasMaxSpeeds11d69f0() const;            // callee at 0x11d69f0
    float DenormalizeSpeed(float a_speed) const;  // callee at 0x11d6ac0
};

// Says which way the mover is to look.
struct FacingQuery : public IMovementInterface
{
    virtual const BSPathingFaceTarget* GetFaceTarget() const;  // 01
    virtual bool                       Slot02() const;         // 02
};

// Says what stands in the way.
struct ObstacleQuery : public IMovementInterface
{
    virtual bool HasObstacle() const;                                              // 01
    virtual bool GetObstacles(BSScrapArray<MovementObstacle>& a_obstacles) const;  // 02
};

// Where the parts of a movement controller find each other.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                               // 00
    virtual void  RegisterInterface(const BSFixedString& a_name, IMovementInterface* a_interface);  // 01
    virtual void  UnregisterInterface(const BSFixedString& a_name);                                 // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;                                  // 03
};

// What a path follower does while it is in one state. Partial view: the slots after the destructor are left out.
class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

// Follows a path up to a parameter on it. Partial view without members.
class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    // Works out which way the path runs at a point; false when it can not tell.
    static bool ComputeCurrentPathDirection(const BSPathingSolution& a_solution, const NiPoint3& a_offset, float a_parameter, const NiPoint3& a_pointOnPath, NiPoint3& a_direction);  // callee at 0x1246250
};

// Partial view: the slots after the destructor are left out.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    // What the agent moves.
    const IMovementState& GetMovementState() const { return *movementState; }

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPlannerAgent : public IPipelineStageInterface
{};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{};

struct IMovementHandlerAgent : public IPipelineStageInterface
{};

// Answers questions about the path being followed. Partial view without its slots.
class IMovementQueryPathFollowing : public IMovementInterface
{};

class IMovementSetPathFollowing : public IMovementInterface
{};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

// Makes an actor follow a path. Partial view up to the path.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 000
    public IMovementPlannerAgent,        // 018
    public IMovementPathManagerAgent,    // 020
    public IMovementQueryPathFollowing,  // 028
    public IMovementSetPathFollowing,    // 030
    public IMovementPlayIdleResult,      // 038
    public IMovementHandlerAgent         // 040
{
public:
    bool ShouldRotateTowardsMovementVector() const;  // compared: 0x11d1240

    std::uint64_t                         unk048[21];          // 048
    std::uint32_t                         unk0F0;              // 0F0
    NiPoint3                              LastPointOnPath;     // 0F4
    float                                 fLastParameter;      // 100
    std::uint32_t                         MyID;                // 104
    IMovementControllerRegisterInterface* pRegisterInterface;  // 108
    std::uint64_t                         unk110[2];           // 110
    BSTSmartPointer<BSPathingRequest>     spRequest;           // 120
    BSTSmartPointer<BSPathingSolution>    spPath;              // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, LastPointOnPath) == 0xF4, "MovementAgentPathFollowerStandard::LastPointOnPath offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spRequest) == 0x120, "MovementAgentPathFollowerStandard::spRequest offset");
