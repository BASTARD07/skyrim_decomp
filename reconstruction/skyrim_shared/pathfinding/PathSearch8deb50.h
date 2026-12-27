// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, BSPathingSearchRayCast: EXE_RTTI STANDIN; only what these functions need is declared
// BSTArrayHeapAllocator, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// PathSearch8deb50: GUESS(low) STANDIN; only what these functions need is declared
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyTo, kInProgress, kSucceeded, kFailed, unk00, Search, result, nodes: GUESS(low); offsets and sizes are from the listing
// RAYCASTPATH_RESULT, BSRayCastPath, eType, eResult, Nodes, BuildPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim_shared/pathfinding/BSPathBuilder_1207e10.h
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t size;  // 00
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();                         // callee at 0x4f3660
    void CopyTo(BSTArray& a_out) const;  // callee at 0x4f3370
};

struct BSPathingLocation;

class BSRayCastPathRequest;

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kInProgress = 0,
    kSucceeded = 1,
    kFailed = 2
};

// What a search with rays has found.
struct BSRayCastPath
{
    BSRayCastPath() {}
    ~BSRayCastPath() {}

    std::uint32_t                                      eType;    // 00
    RAYCASTPATH_RESULT                                 eResult;  // 04
    BSTArray<BSPathingLocation, BSTArrayHeapAllocator> Nodes;    // 08
};

// Looks for a path by casting rays.
class BSPathingSearchRayCast
{
public:
    BSPathingSearchRayCast();                                                                     // callee at 0x123fd30
    ~BSPathingSearchRayCast();                                                                    // callee at 0x123fdd0
    RAYCASTPATH_RESULT BuildPath(BSRayCastPathRequest& a_request, BSRayCastPath& a_path);         // callee at 0x123fe30

    std::uint8_t unk00[0xD0];  // 00
};

// guess: an object that keeps the result of one path search
class PathSearch8deb50
{
public:
    void Search(BSRayCastPathRequest& a_request);

    std::uint8_t                               unk00[0x68];  // 00
    RAYCASTPATH_RESULT                         result;       // 68
    BSTArray<BSPathingLocation, BSTArrayHeapAllocator> nodes;        // 70
};
