// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_f4_mbsscraparray-bstarray.cpp:165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14273a3f0.cpp:140 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_7_o2.cpp:80 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:99 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathingLocation, BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BSPathingLocation::kNotOnMesh, BSPathingLocation::operator=, BSPathingLocation::HasFlag, BSScrapArrayAllocator::allocator, BSTArrayBase::count, PathNodes, RAYCASTPATH_RESULT::kNone, RAYCASTPATH_RESULT::kSuccess, CombatRayCastPath::pathNodes: GUESS(low)
// BSPathingLocation::unk00, BSPathingLocation::unk2C, BSNavmeshEdgeLocation::unk00: GUESS(low); placeholders, purpose unknown
// BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshEdgeLocation, BSPathManager, CombatRayCastPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSScrapArrayAllocator::Deallocate, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTArray, BSTArray::size, BSTArray::operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray, BSTSmartPointer::object, RAYCASTPATH_RESULT, CombatRayCastPath::GetResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CopyNodes4f3240, BSPathManager::Get4d45c0, BSPathManager::GetRayCastPathToNavMesh11f36e0: GUESS(low); the number is an address
// BSPathingRequest::refCount, CombatRayCastPath::request, CombatRayCastPath::startLocation, CombatRayCastPath::endLocation, CombatRayCastPath::result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// a_other: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flag, a_index, a_source, a_target, a_request, a_edges, a_start, a_nodes, a_awayFromStart, a_location: GUESS(low)
// CombatRayCastPath::GetResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of GetResult, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_f4_mbsscraparray-bstarray.cpp:165 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ScrapHeap;

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    static constexpr std::uint8_t kNotOnMesh = 2;

    ~BSPathingLocation();                                            // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    bool HasFlag(std::uint8_t a_flag) const { return (flags & a_flag) > 0; }

    std::uint32_t unk00[0x4];        // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One navigation mesh edge that the ray crosses.
struct BSNavmeshEdgeLocation
{
    std::uint32_t unk00;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    ~BSTArray()
    {
        T* const items = static_cast<T*>(data);
        if (items) {
            const std::uint32_t itemCount = count;
            for (std::uint32_t i = 0; i < itemCount; ++i) {
                items[i].~T();
            }
            Deallocate();
            count = 0;
        }
    }

    std::uint32_t size() const { return count; }
    T&            operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

using PathNodes = BSTArray<BSPathingLocation, BSTArrayHeapAllocator>;

void CopyNodes4f3240(const BSScrapArray<BSPathingLocation>& a_source, PathNodes& a_target);  // callee at 0x4f3240

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

// A counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_other) : object(a_other.object)
    {
        if (object) {
            _InterlockedIncrement(&object->refCount);  // the count is shared between threads
        }
    }

    ~BSTSmartPointer()
    {
        T* const oldObject = object;
        if (oldObject && _InterlockedDecrement(&oldObject->refCount) == 0) {  // the count is shared between threads
            delete oldObject;
        }
    }

    T* object;  // 00
};

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kNone = 0,
    kSuccess = 1,
};

// Builds paths on the navigation mesh.
class BSPathManager
{
public:
    static BSPathManager& Get4d45c0();  // callee at 0x4d45c0

    RAYCASTPATH_RESULT GetRayCastPathToNavMesh11f36e0(const BSTSmartPointer<BSPathingRequest>& a_request,
        const BSScrapArray<BSNavmeshEdgeLocation>& a_edges, const BSPathingLocation& a_start, BSScrapArray<BSPathingLocation>& a_nodes,
        bool a_awayFromStart);  // callee at 0x11f36e0
};

// A straight path that an actor in combat asked for.
class CombatRayCastPath
{
public:
    bool GetResult(BSPathingLocation& a_location);

    BSTSmartPointer<BSPathingRequest> request;        // 00
    BSPathingLocation                 startLocation;  // 08
    BSPathingLocation                 endLocation;    // 38
    RAYCASTPATH_RESULT                result;         // 68
    PathNodes                         pathNodes;      // 70
};
static_assert(offsetof(CombatRayCastPath, pathNodes) == 0x70, "pathNodes offset");
