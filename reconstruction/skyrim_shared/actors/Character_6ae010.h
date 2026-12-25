// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_o2.cpp:1290
// Actor::ShouldEscortPlayerToRef, Actor::IsEscortingPlayer, arMarker, NiPoint3::CloseEnoughXY, aptOther, afDelta, IMovementPathInterface, IMovementPathInterface::GetPathSolution, MovementControllerNPC::QueryInterface, apID, arspSolution, Pathing::MakePathingLocation, apActor, apRef, BSPathingSolution::FindClosestPointOnVirtualPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Character, Actor, TESObjectREFR, MovementControllerNPC, NiPoint3, BSTSmartPointer, x, y, z, movementController, BSTSmartPointer::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSPathingSolution, BSPathingLocation, BSNavmeshInfo, BSPathingCell, BSPathingNode, BSVirtualPathingNode, Pathing, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, bIncompletePath, bRequestGoalUnused: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MovementInterfaceKey, VirtualNodeList, NodeList, capacity, heap, local, size, data, refCount, a_location, a_closest, a_position, g_movementInterfaceKey3350988, g_escortPathLimit209fed8, g_pathing31df208, unk000, unk04, unk0C, unk14, unk2C, unk7C, unkAA, SlotNN: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class BSNavmeshInfo;
class BSPathingCell;
class TESObjectREFR;
struct BSPathingNode;
struct BSVirtualPathingNode;
struct MovementInterfaceKey;

struct NiPoint3
{
    // True when the two points lie less than the given length apart along x and along y.
    bool CloseEnoughXY(const NiPoint3& aptOther, float afDelta) const
    {
        return std::fabs(x - aptOther.x) < afDelta && std::fabs(y - aptOther.y) < afDelta;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The nodes between cells; a short list is kept in place.
struct VirtualNodeList
{
    std::int32_t  capacity;  // 00; negative while the nodes are kept in place
    std::uint32_t unk04;     // 04
    union
    {
        BSVirtualPathingNode* heap;
        std::uint64_t         local[14];
    };                    // 08
    std::uint32_t size;   // 78
    std::uint32_t unk7C;  // 7C
};
static_assert(sizeof(VirtualNodeList) == 0x80, "VirtualNodeList size");

struct NodeList
{
    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};

// A path that was found; it counts its owners.
class BSPathingSolution
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    // Finds the point of the path that is closest to a place, and how far along the path it lies.
    bool FindClosestPointOnVirtualPath(const BSPathingLocation& a_location, BSPathingLocation& a_closest, float& a_position) const;  // callee at 0x11d9080

    long            refCount;                     // 00
    std::uint32_t   unk04;                        // 04
    VirtualNodeList virtualPathingNodes;          // 08
    std::int32_t    firstLoadedVirtualNodeIndex;  // 88
    std::int32_t    lastLoadedVirtualNodeIndex;   // 8C
    NodeList        currentPathingNodes;          // 90
    bool            bIncompletePath;              // A8
    bool            bRequestGoalUnused;           // A9
    std::uint8_t    unkAA[6];                     // AA
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// A pointer to an object that counts its owners.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives the reference back; the last one deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// The part of a movement controller that knows the path being walked.
class IMovementPathInterface
{
public:
    virtual ~IMovementPathInterface();                                               // 00
    virtual void Slot01();                                                           // 01
    virtual void GetPathSolution(BSTSmartPointer<BSPathingSolution>& arspSolution);  // 02
};

// Partial view.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                // 00
    virtual void                    Slot01();                        // 01
    virtual void                    Slot02();                        // 02
    virtual IMovementPathInterface* QueryInterface(const MovementInterfaceKey* apID);  // 03
};

extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // rva: 0x3350988
extern float      g_escortPathLimit209fed8;          // rva: 0x209fed8

// The navigation system.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* apActor);        // callee at 0x4d71a0
    BSPathingLocation MakePathingLocation(const TESObjectREFR* apRef);  // callee at 0x4d7280
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

// Partial view.
class Actor
{
public:
    bool IsEscortingPlayer();  // callee at 0x6a00c0

    // Tells whether the marker lies further along the actor's path than the actor itself.
    bool ShouldEscortPlayerToRef(TESObjectREFR& arMarker);  // compared: 0x6ae010

    std::uint64_t          unk000[0x2A];        // 000
    MovementControllerNPC* movementController;  // 150
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

class Character : public Actor
{
};
