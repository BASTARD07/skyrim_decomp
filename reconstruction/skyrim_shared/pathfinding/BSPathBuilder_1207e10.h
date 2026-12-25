// Source exposure: mixed (sibling sources; CrashLogger PDB names and layouts; community headers; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer::operator=, after RequestPtr::assign in f4blk_142520000_4_f4_mbstarray.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_4_f4_mbstarray.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743640.cpp:41 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2.cpp:96 (the name GetRayCastPath)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_9_o2.cpp:201 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathBuilder, BSPathingSearchRayCast, BSTaskletManager: EXE_RTTI
// BuildStraightPathUsingRayCasts, IPathBuilder, RAYCASTPATH_RESULT, BSRayCastPathRequest, BSRayCastPath, eType, eResult, spInitialPathRequest, StartLocation, GoalLocation, Edges, Nodes, spRequest, BuildPath, BSPathManager, QInstance, GetRayCastPath, BSPathManagerUtils, QIsTaskletThread, CopyTo, BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSWin32TaskletManager, GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, BSIntrusiveRefCounted, IncRef, DecRef, BSTSmartPointer, BSTSmartPointer::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the import at 0x17c8440
// kInProgress, kSucceeded, kFailed, kStraightPath, g_useRayCastPaths20d4278, Slot01, Slot02, Slot03, a_threadID, a_from, a_to, a_outPath, a_request, a_start, a_goal, a_path, a_array, incoming, old, request, path, search, unk04, unk08, unk0C, unk2C, unk38, unk68, unk70, unk74, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkBC, unkC0: GUESS(low); Slot03 as in the merged AStarSearch_123d670.h; that the nodes are plain locations rests on the step of the array destructor
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Allocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
// BSIntrusiveRefCounted::_refCount, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image

#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSNavmeshInfo;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The count of the holders of a shared object.
struct BSIntrusiveRefCounted
{
    // Counts one more holder.
    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Counts one holder less and returns how many remain.
    long DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&_refCount);
    }

    long _refCount;  // 00
};

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts empty.
    BSTSmartPointer() :
        _ptr(nullptr)
    {}

    // Gives the object up; the last holder deletes it.
    ~BSTSmartPointer()
    {
        T* const old = _ptr;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }

    // Shares the other pointer's object and gives the old one up.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const old = _ptr;
            T* const incoming = a_rhs._ptr;
            if (incoming) {
                incoming->IncRef();
            }
            _ptr = incoming;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18; an engine array of BSNavmeshInfo pointers
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

template <class T>
class BSScrapArray;

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();  // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    ~BSTArray();  // callee at 0x4f3660 for the nodes of a path, in steps of 0x30

    // Copies the elements to another array.
    bool CopyTo(BSScrapArray<T>& a_array) const;  // callee at 0x11f6c20 for the nodes of a path
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSNavmeshEdgeLocation;

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kInProgress = 0,
    kSucceeded = 1,
    kFailed = 2
};

// What a search with rays has to find.
struct BSRayCastPathRequest
{
    static constexpr std::uint32_t kStraightPath = 2;

    ~BSRayCastPathRequest();  // callee at 0x8e3420

    std::uint32_t                     eType;                 // 00
    BSTSmartPointer<BSPathingRequest> spInitialPathRequest;  // 08
    BSPathingLocation                 StartLocation;         // 10
    BSPathingLocation                 GoalLocation;          // 40
    BSTArray<BSNavmeshEdgeLocation>   Edges;                 // 70
};
static_assert(sizeof(BSRayCastPathRequest) == 0x88, "BSRayCastPathRequest size");

// What a search with rays has found.
struct BSRayCastPath
{
    std::uint32_t           eType;    // 00
    RAYCASTPATH_RESULT      eResult;  // 04
    BSTArray<BSPathingLocation> Nodes;    // 08
};
static_assert(sizeof(BSRayCastPath) == 0x20, "BSRayCastPath size");

// Looks for a path by casting rays; its members are as in the merged unit of its constructor.
class BSPathingSearchRayCast
{
public:
    BSPathingSearchRayCast();           // callee at 0x123fd30
    virtual ~BSPathingSearchRayCast();  // 00; callee at 0x123fdd0

    RAYCASTPATH_RESULT BuildPath(BSRayCastPathRequest& a_request, BSRayCastPath& a_path);  // callee at 0x123fe30

    BSPathingLocation                 unk08;     // 08
    BSPathingLocation                 unk38;     // 38
    BSTSmartPointer<BSPathingRequest> unk68;     // 68
    std::uint32_t                     unk70;     // 70
    std::uint32_t                     unk74[6];  // 74
    void*                             unk90;     // 90
    std::uint32_t                     unk98;     // 98
    void*                             unkA0;     // A0
    void*                             unkA8;     // A8
    void*                             unkB0;     // B0
    std::uint32_t                     unkB8;     // B8
    float                             unkBC;     // BC
    float                             unkC0;     // C0
};
static_assert(sizeof(BSPathingSearchRayCast) == 0xC8, "BSPathingSearchRayCast size");

// Runs small jobs on threads of its own. Partial view: the slots after 03 and the members are left out.
class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();                        // 00
    virtual void Slot01();                              // 01
    virtual void Slot02() = 0;                          // 02
    virtual bool Slot03(std::uint32_t a_threadID) = 0;  // 03; guess: whether the thread is one of its own
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870

    ~BSWin32TaskletManager() override;               // 00
    void Slot02() override;                          // 02
    bool Slot03(std::uint32_t a_threadID) override;  // 03
};

namespace BSPathManagerUtils
{
    // Whether the calling thread is one of the tasklet manager's own.
    inline bool QIsTaskletThread()
    {
        BSWin32TaskletManager* const manager = BSWin32TaskletManager::GetSingleton();
        const std::uint32_t          threadID = GetCurrentThreadId();
        return manager->Slot03(threadID);
    }
}

// Runs the path searches; only the calls used here are declared.
class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0

    RAYCASTPATH_RESULT GetRayCastPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSScrapArray<BSPathingLocation>& a_path);  // callee at 0x11f3580
};

// guess: whether paths may be looked for with rays
extern bool g_useRayCastPaths20d4278;  // data at 0x20d4278

class IPathBuilder
{
public:
    virtual ~IPathBuilder();    // 00
    virtual void Slot01() = 0;  // 01
};

// Partial view up to the request.
class BSPathBuilder : public IPathBuilder
{
public:
    ~BSPathBuilder() override;  // 00
    void Slot01() override;     // 01

    // Looks for a straight path between two locations.
    RAYCASTPATH_RESULT BuildStraightPathUsingRayCasts(const BSPathingLocation& a_from, const BSPathingLocation& a_to, BSScrapArray<BSPathingLocation>& a_outPath);  // compared: 0x1207e10

    BSTSmartPointer<BSPathingRequest> spRequest;  // 08
};
static_assert(offsetof(BSPathBuilder, spRequest) == 0x8, "BSPathBuilder::spRequest offset");
