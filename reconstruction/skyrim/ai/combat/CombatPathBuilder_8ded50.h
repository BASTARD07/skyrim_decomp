// Source exposure: mixed (sibling sources; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; layouts, states and the finishing steps corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2.cpp:640
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_4_f2.cpp:65
// Adapted bodies: CombatPathBuilder::FinishPath from f4blk_1411e0000_4_f2.cpp:65 (CC0-1.0); its steps follow the listing
// CombatPathBuilder, IPathBuilder, CombatPathingRequest, Pathing, MovementMessage: EXE_RTTI
// IPathBuilder::BuildPath, CombatPathBuilder::BuildPath, CombatPathBuilder::Advance, CombatPathBuilder::FinishPath, spRequest, spSolution, eState, uiStage, Flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, BSPathingNode, BSPathingNode::actionAtNode, BSVirtualPathingNode, BSPathingRequest, BSPathingStart, BSPathingGoal, BSPathingLocation, start, goal, location, targetPoint, targetAngleTolerance, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// GetLastLoadedVirtualNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the origin check found the name there after the draft, its body was not opened
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Pathing::Function11be520, g_instance31ec8d8: GUESS(low); as in the merged skyrim_shared/pathfinding/Pathing_11be520.h
// VirtualNodeArray, NodeArray, QBuffer, VirtualNodeArray::capacity, NodeArray::data, heap, local, VirtualNodeArray::size, BSVirtualPathingNode::action, GetLastNode, GetFlag, kFaceGoalBit, State, kStart, kRetry, kFailed, kDone, Slot02, unkB4, g_goalAngle20a0e98: GUESS(low)
// Function1203bc0, Function1204030, Function11cb430, Function8e4e80, Function11be5f0, Function11be7d0, a_node, a_index, a_bit, a_action, a_point, a_tolerance, a_arg2, a_arg3, a_builder, a_request, a_solution: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatPathBuilder;
class MovementMessage;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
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

// A step between the parts of the world that are not loaded.
struct BSVirtualPathingNode
{
    BSPathingLocation location;  // 00
    MovementMessage*  action;    // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// True when the step has an action of one certain class.
bool Function1203bc0(const BSVirtualPathingNode* a_node);  // callee at 0x1203bc0

// A step on a loaded navigation mesh.
struct BSPathingNode
{
    // Takes over a counted action.
    void Function1204030(MovementMessage* const& a_action);  // callee at 0x1204030

    BSPathingLocation location;      // 00
    MovementMessage*  actionAtNode;  // 30
    NiPoint3          tangent;       // 38
    std::uint32_t     unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The unloaded steps: two of them fit in the array itself.
struct VirtualNodeArray
{
    // The steps, wherever they are kept.
    const BSVirtualPathingNode* QBuffer() const { return capacity < 0 ? local : heap; }

    // The step at an index.
    const BSVirtualPathingNode& operator[](std::uint32_t a_index) const { return QBuffer()[a_index]; }

    std::int32_t  capacity;  // 00; the top bit is set while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        BSVirtualPathingNode* heap;
        BSVirtualPathingNode  local[2];
    };                       // 08
    std::uint32_t size;      // 78
    std::uint32_t unk7C;     // 7C
};
static_assert(sizeof(VirtualNodeArray) == 0x80, "VirtualNodeArray size");

struct NodeArray
{
    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};

// The path a request found.
class BSPathingSolution
{
public:
    // The last step whose surroundings are loaded, or null.
    const BSVirtualPathingNode* GetLastLoadedVirtualNode() const
    {
        return lastLoadedVirtualNodeIndex >= 0 ? &virtualPathingNodes[lastLoadedVirtualNodeIndex] : nullptr;
    }

    // The last step, or null.
    BSPathingNode* GetLastNode() const { return currentPathingNodes.size != 0 ? &currentPathingNodes.data[currentPathingNodes.size - 1] : nullptr; }

    std::uint64_t    unk00;                        // 00
    VirtualNodeArray virtualPathingNodes;          // 08
    std::int32_t     firstLoadedVirtualNodeIndex;  // 88
    std::int32_t     lastLoadedVirtualNodeIndex;   // 8C
    NodeArray        currentPathingNodes;          // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "currentPathingNodes offset");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};

struct BSPathingGoal
{
    // Asks the path to end facing a point, within an angle.
    void Function11cb430(const NiPoint3& a_point, float a_tolerance, bool a_arg3);  // callee at 0x11cb430

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    std::uint8_t      unk40[0x10];           // 40
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint32_t  refCount;     // 08
    std::uint32_t  unk0C;        // 0C
    BSPathingStart start;        // 10
    BSPathingGoal  goal;         // 48
    std::uint8_t   unk98[0x1C];  // 98
    float          unkB4;        // B4
    std::uint8_t   unkB8[0x48];  // B8
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class CombatPathingRequest : public BSPathingRequest
{
public:
    static constexpr std::uint32_t kFaceGoalBit = 5;

    void Function8e4e80(CombatPathBuilder* a_builder);  // callee at 0x8e4e80

    // True when the flag of that number is set.
    bool GetFlag(std::uint32_t a_bit) const { return (Flags >> a_bit) & 1; }

    std::uint32_t unk100;  // 100
    std::uint32_t Flags;   // 104
};
static_assert(offsetof(CombatPathingRequest, Flags) == 0x104, "Flags offset");

class Pathing
{
public:
    void Function11be520(const BSPathingRequest* a_request, BSPathingSolution* a_solution);  // callee at 0x11be520
    void Function11be5f0(const BSPathingRequest* a_request, BSPathingSolution* a_solution);  // callee at 0x11be5f0
    void Function11be7d0(BSPathingSolution* a_solution, float a_arg2);                       // callee at 0x11be7d0
};

extern Pathing* g_instance31ec8d8;
extern float g_goalAngle20a0e98;

class IPathBuilder
{
public:
    virtual ~IPathBuilder();       // 00
    virtual bool BuildPath() = 0;  // 01
};

class CombatPathBuilder : public IPathBuilder
{
public:
    enum State : std::int32_t
    {
        kStart = 0,
        kRetry = 1,
        kFailed = 2,
        kDone = 3
    };

    ~CombatPathBuilder() override;  // 00
    bool BuildPath() override;      // 01; compared: 0x8ded50
    virtual void Slot02() = 0;      // 02
    virtual void Advance() = 0;     // 03

    void FinishPath();  // in line in the compared function

    CombatPathingRequest* spRequest;    // 08
    BSPathingSolution*    spSolution;   // 10
    std::uint8_t          unk18[0x30];  // 18
    State                 eState;       // 48
    std::uint32_t         uiStage;      // 4C
};
static_assert(offsetof(CombatPathBuilder, eState) == 0x48, "eState offset");
