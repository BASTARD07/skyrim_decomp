// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; community headers through the included header).
// Code origin: adapted from the cited sibling body; layouts, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f4.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:261
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:1697 (the step from the asked speed to the real one, with the same getter; read after the match)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420c0000_4_f4.cpp:156 resembles NodeArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSPathingSolution::GetLastNode, MovementAgentPathFollowerStandard::IsUsingDetailedPath, MovementAgentPathFollowerStandard::GetSpeedAtGoal from the cited siblings (CC0-1.0); the last one as matched in reconstruction/skyrim/ai/movement/MovementAgentPathFollowerStandard_11d1bb0.cpp
// MovementAgentPathFollowerStandard, MovementMessage, ActorState: EXE_RTTI
// PrepareActionAtNode, IsUsingDetailedPath, GetLastNode, GetActionAtNode, IsTeleportDoorNode, GetMessageType, AsPathFollowerAction, IPathFollowerAction, Init, Prepare, PathFollowerActionPrepareData, normalizedSpeed, PathFollowerStateUpdateData, IMovementSpeedParameters, GetNormalizedSpeed, BSPathingRequest::GetMovementParameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest, normalizedSpeedAtGoal, speedParameters, state, request, solution, actionSpeed, virtualNodeCount, lastVirtualNode, State, StartPath, WaitForFullStop, MoveTowardsGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingNode, BSPathingNode::actionAtNode, BSPathingSolution, currentPathingNodes, bIncompletePath: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::Function11d6ac0: CRASHLOGGER_PDB(59818@2026.10.24); the name in the merged skyrim_shared/actors/ActorState_11d6ac0.h
// GetSpeedAtGoal, MovementAgentPathFollowerStandard::GetMovementState, NodeArray, NodeArray::operator[], NodeArray::QBuffer, a_index, data, capacity, size, movementState, Slot02, Slot03, Slot04, a_message, a_update, a_parameter, a_actionParameter, a_data, a_nodeIndex, a_value, unk00, unk0C, unk38, unk84, unk90, unk94, unk98, unk11C, unk130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

struct PathFollowerStateUpdateData;

struct PathFollowerActionPrepareData
{
    float normalizedSpeed;  // 0
};

// Something a path follower does at a node.
class IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();                                                                                        // 00
    virtual bool Init(const PathFollowerStateUpdateData& a_update, float a_parameter, float& a_actionParameter);           // 01
    virtual bool Prepare(const PathFollowerStateUpdateData& a_update, PathFollowerActionPrepareData& a_data);              // 02
};

class MovementMessage : public CountedObject
{
public:
    ~MovementMessage() override;                          // 00
    virtual std::uint32_t        GetMessageType() const;  // 01
    virtual void                 Slot02();                // 02
    virtual void                 Slot03();                // 03
    virtual void                 Slot04();                // 04
    virtual IPathFollowerAction* AsPathFollowerAction();  // 05
};

// One step of a path.
class BSPathingNode
{
public:
    bool GetActionAtNode(BSTSmartPointer<MovementMessage>& a_message) const;  // callee at 0x12041b0
    bool IsTeleportDoorNode() const;                                         // callee at 0x1204080

    std::uint8_t                     unk00[0x30];   // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    std::uint8_t                     unk38[0x10];   // 38
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The nodes of a path.
struct NodeArray
{
    // The storage of the nodes.
    BSPathingNode* QBuffer() const { return data; }

    // The node at an index.
    const BSPathingNode& operator[](std::uint32_t a_index) const { return QBuffer()[a_index]; }

    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};

class BSPathingSolution
{
public:
    // The last node of the path, or null when it has none.
    const BSPathingNode* GetLastNode() const
    {
        if (!currentPathingNodes.size) {
            return nullptr;
        }
        return &currentPathingNodes[currentPathingNodes.size - 1];
    }

    std::uint8_t  unk00[0x80];          // 00
    std::uint32_t virtualNodeCount;     // 80
    std::uint8_t  unk84[0x8];           // 84
    std::uint32_t lastVirtualNode;      // 8C
    NodeArray     currentPathingNodes;  // 90
    bool          bIncompletePath;      // A8
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "currentPathingNodes offset");
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "bIncompletePath offset");

class IMovementSpeedParameters
{
public:
    virtual ~IMovementSpeedParameters();       // 00
    virtual float GetNormalizedSpeed() const;  // 01
};

class BSPathingRequest
{
public:
    // The speeds the mover is asked to keep to.
    const IMovementSpeedParameters* GetMovementParameters() const { return speedParameters; }

    std::uint8_t                    unk00[0x90];            // 00
    float                           normalizedSpeedAtGoal;  // 90
    std::uint8_t                    unk94[0x64];            // 94
    const IMovementSpeedParameters* speedParameters;        // F8
};
static_assert(offsetof(BSPathingRequest, normalizedSpeedAtGoal) == 0x90, "normalizedSpeedAtGoal offset");
static_assert(offsetof(BSPathingRequest, speedParameters) == 0xF8, "speedParameters offset");

class ActorState
{
public:
    // guess: turns a normalized speed into the speed of this mover.
    float Function11d6ac0(float a_value);  // callee at 0x11d6ac0
};

class MovementAgentPathFollowerStandard
{
public:
    void PrepareActionAtNode(const PathFollowerStateUpdateData& a_update, std::uint32_t a_nodeIndex);  // compared: 0x11d1c80

    enum State : std::uint32_t
    {
        StartPath = 1,
        WaitForFullStop = 8,
        MoveTowardsGoal = 13
    };

    // The state of the mover: how it moves and how fast it can.
    ActorState* GetMovementState() const { return movementState; }

    // True while the follower walks a path that has nodes.
    bool IsUsingDetailedPath() const
    {
        return ((state >= StartPath && state <= WaitForFullStop) || state == MoveTowardsGoal) && solution &&
               solution->currentPathingNodes.size != 0;
    }

    // The speed to arrive with; zero when the path does not end at the goal itself.
    float GetSpeedAtGoal() const
    {
        float speed = 0.0f;
        if (IsUsingDetailedPath()) {
            const BSPathingNode* lastNode = solution->GetLastNode();
            if (!lastNode || (!solution->bIncompletePath && solution->lastVirtualNode == solution->virtualNodeCount - 1 &&
                              !lastNode->IsTeleportDoorNode())) {
                speed = GetMovementState()->Function11d6ac0(request->normalizedSpeedAtGoal);
            }
        }
        return speed;
    }

    std::uint8_t       unk00[0x10];    // 00
    ActorState*        movementState;  // 10
    std::uint8_t       unk18[0x100];   // 18
    State              state;          // 118
    std::uint32_t      unk11C;         // 11C
    BSPathingRequest*  request;        // 120
    BSPathingSolution* solution;       // 128
    std::uint8_t       unk130[0x28];   // 130
    float              actionSpeed;    // 158
};
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, solution) == 0x128, "solution offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, actionSpeed) == 0x158, "actionSpeed offset");
