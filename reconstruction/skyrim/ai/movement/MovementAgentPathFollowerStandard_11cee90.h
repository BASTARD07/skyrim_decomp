// Source exposure: mixed (sibling sources; community declarations and CrashLogger PDB names through merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, which do the same steps in two other members, and corrected to the pinned image listing; the lock follows a merged unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsUsingDetailedPath from GetDistanceToParameterImpl of the second cited sibling; GetNumNodes and GetLastNode from the first one;
// BSReadLockGuard from skyrim/ai/movement/MovementAgentPathFollowerStandard_11ceb40.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:921
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT): NiPoint3::operator- has the same shape
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard, :435 BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementAgentPathFollowerStandard: EXE_RTTI
// BSPathingSolution, BSPathingRequest, BSPathingNode, VirtualPathingNodes, iFirstLoadedVirtualNodeIndex, iLastLoadedVirtualNodeIndex, CurrentPathingNodes, bIncompletePath, bRequestGoalUnused: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views
// ComputeDistanceBetweenParameters, afStartParameter, afGoalParameter, GetNumNodes, GetLastNode, StartLocation, fGoalHalfHeight, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fLastParameter, eState, spRequest, spPath, IsUsingDetailedPath, arfRetDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, NiPoint3::operator-, x, y, z, a_x, a_y, a_z, a_rhs, BSReadWriteLock, LockForRead, UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointer::operator->, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSReadLockGuard, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit
// lock: GUESS(low)
// PathingNodeArray, PathingNodeArray::GetData, a_index, VirtualPathingNodeArray, data, capacity, size, MovementAgentPathFollowerStandard::Function11cee90, kLastPathState, kPathState13, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The way from another point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// Holds a lock for reading for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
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
class BSPathingRequest
{
public:
    std::uint64_t unk00[0xB];       // 00
    NiPoint3      StartLocation;    // 58
    std::uint32_t unk64[9];         // 64
    float         fGoalHalfHeight;  // 88
};
static_assert(offsetof(BSPathingRequest, fGoalHalfHeight) == 0x88, "BSPathingRequest::fGoalHalfHeight offset");

// The read side of a shared pointer.
template <class T>
class BSTSmartPointer
{
public:
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// This view starts at the query interface inside the agent, 0x28 bytes into it, which is the object the function gets.
class MovementAgentPathFollowerStandard
{
public:
    static constexpr std::uint32_t kLastPathState = 8;
    static constexpr std::uint32_t kPathState13 = 13;

    // guess: gives the length of the way that is still left; false without a path.
    bool Function11cee90(float& arfRetDistance);  // compared: 0x11cee90

    // True in the states that follow a path, once it has nodes.
    bool IsUsingDetailedPath() const
    {
        return ((eState >= 1 && eState <= kLastPathState) || eState == kPathState13) && spPath && spPath->GetNumNodes() != 0;
    }

    std::uint8_t       unk00[0xD8];     // 00
    float              fLastParameter;  // D8
    std::uint32_t      unkDC[3];        // DC
    BSReadWriteLock    lock;            // E8
    std::uint32_t      eState;          // F0
    std::uint32_t      unkF4;           // F4
    BSTSmartPointer<BSPathingRequest>  spRequest;  // F8
    BSTSmartPointer<BSPathingSolution> spPath;     // 100
};
static_assert(offsetof(MovementAgentPathFollowerStandard, lock) == 0xE8, "MovementAgentPathFollowerStandard::lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spPath) == 0x100, "MovementAgentPathFollowerStandard::spPath offset");
