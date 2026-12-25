// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, slots, constants and calls corrected to the pinned image listing; the array accessors follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_o2.cpp:153 resembles BSPathingSolution::GetNode (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the accessor shape follows CommonLibSSE-NG as labelled below; MIT)
// MovementAgentPathFollowerStandard: EXE_RTTI; partial view
// StartMovingTowardsHalfwayPoint, data, currentParameter, solution, activeState, actionParameter, actionNodeIndex, PATH_FOLLOWER_STATE, State::MovingTowardsHalfwayPoint (kMovingTowardsHalfwayPoint here), eState, followPath, halfwayEndCheck, endParameter, PathFollowerStateUpdateData, ICheckEndReachedFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IPathFollowerAction, IPathFollowerAction::Init, nodeParameter, approachParameter, GetPathFollowerAction, GetActionAtNode, BSPathingNode::action (a_action here), IsValidNodeIndex, GetNode, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementAgentPathFollowerStandard::unk000, unk0A0, unk0CC, unk104, unk11C, unk130, unk150, unk158: GUESS(low)
// PathFollowerStateFollowPathToParameter, PathFollowerState: EXE_RTTI
// PathFollowerStateFollowPathToParameter::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit skyrim_shared/pathfinding/PathFollowerStateFollowPathToParameter_1245e50.h calls it Function1245e50 and names its values first, second, third
// first, second, third, endCheck, unk14: GUESS(low)
// firstParameter, secondParameter, thirdParameter: GUESS(low); the members at 08, 0C, 10 and 18 are those of the merged unit, which calls them x, y, z and storedData
// BSPathingSolution, currentPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingNode, actionAtNode, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header skyrim_shared/pathfinding/BSPathingNode.h, whose MovementMessage stops before the slot called here
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingSolution::unk00, tangent, unk0C, unk2C, unk44, MovementMessage::Slot01, Slot02, Slot03, Slot04: GUESS(low)
// BSTArray, BSTArray::data, BSTArray::size, BSTArray::operator[], BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::unk0C: GUESS(low)
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer.h"

struct PathFollowerStateUpdateData;

// guess: what an actor can do at a node of its path, such as a jump.
class IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();                                                                                 // 00
    virtual bool Init(const PathFollowerStateUpdateData& data, float nodeParameter, float& approachParameter) = 0;  // 01
};

class MovementMessage : public CountedObject
{
public:
    ~MovementMessage() override;                           // 00
    virtual void                 Slot01();                 // 01
    virtual void                 Slot02();                 // 02
    virtual void                 Slot03();                 // 03
    virtual void                 Slot04();                 // 04
    virtual IPathFollowerAction* GetPathFollowerAction();  // 05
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
    CountedObject* pathingCell;      // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
class BSPathingNode
{
public:
    bool GetActionAtNode(BSTSmartPointer<MovementMessage>& a_action) const;  // callee at 0x12041b0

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
    // The first element.
    T* data() const { return _data; }
    // The number of elements.
    std::uint32_t size() const { return _size; }
    // The element at a position.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};

class BSPathingSolution
{
public:
    // Whether the path has a node of this number.
    bool IsValidNodeIndex(std::uint32_t index) const { return index < currentPathingNodes.size(); }
    // The node of this number.
    const BSPathingNode& GetNode(std::uint32_t index) const { return currentPathingNodes[index]; }

    std::uint8_t            unk00[0x90];          // 00
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// Tells a state of the follower when it has gone far enough.
class ICheckEndReachedFunctor
{
public:
    virtual ~ICheckEndReachedFunctor();  // 00
};

class PathFollowerState
{
public:
    virtual ~PathFollowerState();  // 00
};

class PathFollowerStateFollowPathToParameter : public PathFollowerState
{
public:
    void Init(const PathFollowerStateUpdateData& data, float first, float second, float third,
              const ICheckEndReachedFunctor& endCheck);  // callee at 0x1245e50, which keeps its last four values

    float                          firstParameter;   // 08
    float                          secondParameter;  // 0C
    float                          thirdParameter;   // 10
    std::uint32_t                  unk14;            // 14
    const ICheckEndReachedFunctor* endCheck;         // 18
};
static_assert(offsetof(PathFollowerStateFollowPathToParameter, endCheck) == 0x18, "PathFollowerStateFollowPathToParameter::endCheck offset");
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");

class MovementAgentPathFollowerStandard
{
public:
    enum class PATH_FOLLOWER_STATE : std::int32_t
    {
        kMovingTowardsHalfwayPoint = 4
    };

    void StartMovingTowardsHalfwayPoint(const PathFollowerStateUpdateData& data);

    std::uint8_t                           unk000[0x80];      // 000
    PathFollowerStateFollowPathToParameter followPath;        // 080
    std::uint8_t                           unk0A0[0x20];      // 0A0
    ICheckEndReachedFunctor                halfwayEndCheck;   // 0C0
    float                                  endParameter;      // 0C8
    std::uint8_t                           unk0CC[0x34];      // 0CC
    float                                  currentParameter;  // 100
    std::uint8_t                           unk104[0x14];      // 104
    PATH_FOLLOWER_STATE                    eState;            // 118
    std::uint8_t                           unk11C[0xC];       // 11C
    BSPathingSolution*                     solution;          // 128
    std::uint8_t                           unk130[0x18];      // 130
    PathFollowerState*                     activeState;       // 148
    std::uint32_t                          unk150;            // 150
    float                                  actionParameter;   // 154
    float                                  unk158;            // 158
    std::uint32_t                          actionNodeIndex;   // 15C
};
static_assert(offsetof(MovementAgentPathFollowerStandard, followPath) == 0x80, "followPath offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, halfwayEndCheck) == 0xC0, "halfwayEndCheck offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentParameter) == 0x100, "currentParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, solution) == 0x128, "solution offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, actionNodeIndex) == 0x15C, "actionNodeIndex offset");
