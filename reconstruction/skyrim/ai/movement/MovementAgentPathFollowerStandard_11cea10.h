// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's RTTI; sibling sources; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, slots, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:59
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f4.cpp:140
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (opened after the draft; the accessor follows CommonLibSSE-NG; CC0-1.0)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI; partial views, bases at the offsets RTTI gives
// MovementAgent::refCount, MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header MovementAgent.h
// turn, turnSpeed, acceleration, limit, result, MovementAgentPathFollowerStandard::fLastParameter (currentParameter here), eState, MovementAgentPathFollowerStandard::spPath (solution here), PATH_FOLLOWER_STATE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the member spellings are shared with the unit for 0x11d0080
// IMovementQueryPathFollowing::Unk_01 to IMovementQueryPathFollowing::Unk_14: GUESS(low); placeholders, the first three as in the merged IMovementQueryPathFollowing.h
// MovementAgentPathFollowerStandard::IterateOverNextNodes (in the interface here), IMovementQueryPathFollowing::INodeVisitor, INodeVisitor::operator(), pNode, fParameter, fDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared as in MovementAgentPathFollowerStandard_11cf2f0.h, slot 13
// Function11cea10: GUESS(low); the cited sibling has no name for it either; slot 0B of the class's virtual table for the base at 28
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/IMovementState.h, slot 5
// IMovementState::Unk_01, Unk_02, Unk_03, Unk_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function_120ff20, Function11da150: declared in unmapped/support/FreeFunction_120ff20.h and FreeFunction_11da150.h, labelled there
// HasValidPath, PATH_FOLLOWER_STATE::PATH_START (kPathStart here), PATH_FOLLOWER_STATE::PLAYING_START_IDLE (kPlayingStartIdle here), PATH_FOLLOWER_STATE::ROTATE_BEFORE_MOVING (kRotateBeforeMoving here), PATH_FOLLOWER_STATE::FOLLOWING_PATH_FIRST_HALF (kFollowingPathFirstHalf here), PATH_FOLLOWER_STATE::UNUSED_WAS_PICK_END_IDLE (kUnusedWasPickEndIdle here), PATH_FOLLOWER_STATE::PLAYING_END_IDLE (kPlayingEndIdle here), PATH_FOLLOWER_STATE::ROTATE_AFTER_MOVING (kRotateAfterMoving here), PATH_FOLLOWER_STATE::WAITING_FOR_FULL_STOP (kWaitingForFullStop here), PATH_FOLLOWER_STATE::FOLLOWING_PATH_SECOND_HALF (kFollowingPathSecondHalf here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the state names in this project's spelling; which states count follows the listing
// BSPathingSolution, currentPathingNodes, BSPathingNode, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, actionAtNode, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header skyrim_shared/pathfinding/BSPathingNode.h
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::empty, BSTArray::size, BSTArray::operator[], BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgent::unk0C, unk48, unk104, unk11C, BSPathingSolution::unk00, tangent, BSPathingLocation::unk0C, unk2C, unk44, BSTArray::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_11da150.h"
#include "../../../unmapped/support/FreeFunction_120ff20.h"

class MovementMessage;

// How the actor moves right now. Later slots are not declared.
class IMovementState
{
public:
    virtual ~IMovementState();               // 00
    virtual void  Unk_01() = 0;              // 01
    virtual void  Unk_02() = 0;              // 02
    virtual void  Unk_03() = 0;              // 03
    virtual void  Unk_04() = 0;              // 04
    virtual float DoGetMovementSpeed() = 0;  // 05
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place on a navigation mesh.
struct BSPathingLocation
{
    NiPoint3      location;          // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation location;      // 00
    MovementMessage*  actionAtNode;  // 30
    NiPoint3          tangent;       // 38
    std::uint32_t     unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The heap array of CommonLibSSE-NG, reduced to one class.
template <class T>
class BSTArray
{
public:
    // Whether the array has no elements.
    bool empty() const { return _size == 0; }
    // The number of elements.
    std::uint32_t size() const { return _size; }
    // The element at a position.
    const T& operator[](std::uint32_t a_pos) const { return _data[a_pos]; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};

class BSPathingSolution
{
public:
    std::uint8_t            unk00[0x90];          // 00
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// The part of a movement agent every agent has.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t   refCount;       // 08
    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

// Answers questions about the path being followed. The slots are those of the class's virtual table for this base.
class IMovementQueryPathFollowing
{
public:
    // Is shown the nodes ahead one by one; answers zero to stop.
    class INodeVisitor
    {
    public:
        virtual ~INodeVisitor();                                                                    // 00
        virtual int operator()(const BSPathingNode* pNode, float fParameter, float fDistance) = 0;  // 01
    };

    virtual ~IMovementQueryPathFollowing();  // 00
    virtual void Unk_01();  // 01
    virtual bool Unk_02();  // 02
    virtual bool Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    // guess: asks the path for the best value over the stretch the actor would need to come to a stop.
    virtual bool Function11cea10(float, float, float, float, float*) const;  // 0B; its parameters are named in MovementAgentPathFollowerStandard_11cea10.h
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    // Shows the visitor every node still ahead.
    virtual bool IterateOverNextNodes(INodeVisitor&) const;  // 13
    virtual void Unk_14();  // 14
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult,      // 38
    public IMovementHandlerAgent         // 40
{
public:
    enum class PATH_FOLLOWER_STATE : std::uint32_t
    {
        kPathStart = 1,
        kPlayingStartIdle = 2,
        kRotateBeforeMoving = 3,
        kFollowingPathFirstHalf = 4,
        kUnusedWasPickEndIdle = 5,
        kPlayingEndIdle = 6,
        kRotateAfterMoving = 7,
        kWaitingForFullStop = 8,
        kFollowingPathSecondHalf = 13
    };

    bool Function11cea10(float turn, float turnSpeed, float acceleration, float limit, float* result) const override;  // compared: 0x11cea10

    // Whether the follower is in a state that has a path, and the path has nodes.
    bool HasValidPath() const
    {
        return (eState == PATH_FOLLOWER_STATE::kPathStart || eState == PATH_FOLLOWER_STATE::kPlayingStartIdle ||
                eState == PATH_FOLLOWER_STATE::kRotateBeforeMoving || eState == PATH_FOLLOWER_STATE::kFollowingPathFirstHalf ||
                eState == PATH_FOLLOWER_STATE::kUnusedWasPickEndIdle || eState == PATH_FOLLOWER_STATE::kPlayingEndIdle ||
                eState == PATH_FOLLOWER_STATE::kRotateAfterMoving || eState == PATH_FOLLOWER_STATE::kWaitingForFullStop ||
                eState == PATH_FOLLOWER_STATE::kFollowingPathSecondHalf) &&
               solution && !solution->currentPathingNodes.empty();
    }

    std::uint8_t        unk48[0xB8];       // 048
    float               currentParameter;  // 100
    std::uint8_t        unk104[0x14];      // 104
    PATH_FOLLOWER_STATE eState;            // 118
    std::uint8_t        unk11C[0xC];       // 11C
    BSPathingSolution*  solution;          // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, currentParameter) == 0x100, "currentParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, eState) == 0x118, "eState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, solution) == 0x128, "solution offset");
