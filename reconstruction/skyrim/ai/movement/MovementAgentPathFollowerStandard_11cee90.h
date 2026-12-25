// Source exposure: mixed (sibling sources; community declarations and CrashLogger PDB names through merged units; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies, which do the same steps in two other members, and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsUsingDetailedPath from GetDistanceToParameterImpl, f4_decomp src/f4staging/f4blk_142500000_a_o2.cpp:921; GetNumNodes and GetLastNode from f4_decomp src/f4staging/f4blk_142500000_a_f2.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:921
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT): NiPoint3::operator- has the same shape
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IPipelineStageInterface, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementInterface, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, IMovementControllerRegisterInterface: EXE_RTTI; the bases lie at the offsets of the run-time type information, which also has the compared function in slot 06 of the query interface
// MovementAgent::movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24); the counted base from there too
// pRegisterInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the unit MovementAgentPathFollowerStandard_11d0d60 has it
// BSPathingSolution, BSPathingRequest, BSPathingNode, VirtualPathingNodes, iFirstLoadedVirtualNodeIndex, iLastLoadedVirtualNodeIndex, CurrentPathingNodes, bIncompletePath, bRequestGoalUnused: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views
// ComputeDistanceBetweenParameters, afStartParameter, afGoalParameter, GetNumNodes, GetLastNode, fGoalHalfHeight, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GoalLocation: GUESS(low); in the CrashLogger PDB layout this place lies in the goal record of the request, which follows the start record; the sibling calls it StartLocation
// fLastParameter, eState, spRequest, spPath, IsUsingDetailedPath, arfRetDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, NiPoint3::operator-, x, y, z, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointer::operator->, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSReadWriteLock, BSReadLockGuard, BSIntrusiveRefCounted: declared in the included headers
// PathingNodeArray, PathingNodeArray::GetData, a_index, VirtualPathingNodeArray, data, capacity, size, IMovementQueryPathFollowing::Function11cee90, MovementAgentPathFollowerStandard::Function11cee90, lock, Slot01 to Slot05, kLastPathState, kPathState13, unk*: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"

class IMovementControllerRegisterInterface;
class IMovementState;

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The way from another point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Partial view: a path runs from the location of one node to that of the next.
struct BSPathingNode
{
    NiPoint3      Location;     // 00
    std::uint32_t unk0C[0xF];  // 0C
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

struct PathingNodeArray
{
    const BSPathingNode* GetData() const { return data; }
    const BSPathingNode& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    float          unk14;     // 14, the goal radius in the sibling
};

// Partial view: only the number of its nodes is used here.
struct VirtualPathingNodeArray
{
    std::uint64_t unk00[0xF];  // 00
    std::uint32_t size;        // 78
    std::uint32_t unk7C;       // 7C
};

// Partial view of a path that was found.
class BSPathingSolution
{
public:
    float ComputeDistanceBetweenParameters(float afStartParameter, float afGoalParameter) const;  // callee at 0x11d8460

    std::uint32_t        GetNumNodes() const { return CurrentPathingNodes.size; }
    const BSPathingNode* GetLastNode() const
    {
        return CurrentPathingNodes.size == 0 ? nullptr : &CurrentPathingNodes[CurrentPathingNodes.size - 1];
    }

    std::uint64_t           unk00;                         // 00
    VirtualPathingNodeArray VirtualPathingNodes;           // 08
    std::int32_t            iFirstLoadedVirtualNodeIndex;  // 88
    std::int32_t            iLastLoadedVirtualNodeIndex;   // 8C
    PathingNodeArray        CurrentPathingNodes;           // 90
    bool                    bIncompletePath;               // A8
    bool                    bRequestGoalUnused;            // A9
};
static_assert(offsetof(BSPathingSolution, iLastLoadedVirtualNodeIndex) == 0x8C, "BSPathingSolution::iLastLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, CurrentPathingNodes) == 0x90, "BSPathingSolution::CurrentPathingNodes offset");
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "BSPathingSolution::bIncompletePath offset");

// Partial view of what the path was searched for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t unk10[9];         // 10
    NiPoint3      GoalLocation;     // 58
    std::uint32_t unk64[9];         // 64
    float         fGoalHalfHeight;  // 88
};
static_assert(offsetof(BSPathingRequest, fGoalHalfHeight) == 0x88, "BSPathingRequest::fGoalHalfHeight offset");

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// The read side of a shared pointer.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// Partial view: the slots after the destructor are left out. The count of the base is at 08.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    IMovementState* movementState;  // 10
};

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementPlannerAgent : public IPipelineStageInterface {};
class IMovementPathManagerAgent : public IPipelineStageInterface {};
class IMovementSetPathFollowing : public IMovementInterface {};
class IMovementHandlerAgent : public IPipelineStageInterface {};

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void Slot03();                                   // 03
    virtual void Slot04();                                   // 04
    virtual void Slot05();                                   // 05
    virtual bool Function11cee90(float& arfRetDistance) = 0;  // 06
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

// Partial view up to the path.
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
    static constexpr std::uint32_t kLastPathState = 8;
    static constexpr std::uint32_t kPathState13 = 13;

    // guess: gives the length of the way that is still left; false without a path.
    bool Function11cee90(float& arfRetDistance) override;  // 06 of IMovementQueryPathFollowing, compared: 0x11cee90

    // True in the states that follow a path, once it has nodes.
    bool IsUsingDetailedPath() const
    {
        return ((eState >= 1 && eState <= kLastPathState) || eState == kPathState13) && spPath && spPath->GetNumNodes() != 0;
    }

    std::uint64_t                         unk048[0x17];        // 048
    float                                 fLastParameter;      // 100
    std::uint32_t                         unk104;              // 104
    IMovementControllerRegisterInterface* pRegisterInterface;  // 108
    BSReadWriteLock                       lock;                // 110
    std::uint32_t                         eState;              // 118
    std::uint32_t                         unk11C;              // 11C
    BSTSmartPointer<BSPathingRequest>     spRequest;           // 120
    BSTSmartPointer<BSPathingSolution>    spPath;              // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, fLastParameter) == 0x100, "MovementAgentPathFollowerStandard::fLastParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, lock) == 0x110, "MovementAgentPathFollowerStandard::lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spPath) == 0x128, "MovementAgentPathFollowerStandard::spPath offset");
