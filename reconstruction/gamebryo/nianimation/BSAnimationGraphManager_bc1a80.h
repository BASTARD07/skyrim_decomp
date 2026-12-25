// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the array and pointer accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h and BSTSmartPointer.h (MIT); shortened, without assertions.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_o2.cpp:59 resembles the compared loop: BSAnimationGraphManager::ResetChannelArray (opened after the draft matched; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_f_o2.cpp:580 resembles BSTSmartPointer::operator-> (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:79 resembles BSTSmallArray::empty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_o2.cpp:226 resembles BSTSmallArray::begin and BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphManager, BSAnimationGraphManager::~BSAnimationGraphManager, boundChannels, bumpedChannels, graphs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the reference-counted base, placed directly in this view
// BSTSmartPointer, operator->, _ptr, BSTArray, _capacity, _size, heap, local, data, size, empty, begin, end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the allocator base
// BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community class builds it from an allocator base and a size base, and its _capacity shares a word with the inline flag
// BSAnimationGraphChannel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_140AEFD90: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionbc1a80, a_channels, unk04, unk0C, graph, last: GUESS(low)
#pragma once

#include <cstdint>

class BSAnimationGraphChannel;

// Partial view of the reference-counted pointer: only the pointer itself is read here.
template <class T>
class BSTSmartPointer
{
public:
    // The object pointed to.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Partial view of the growable array.
template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};

// Partial view of the small array: entries stay inside it while at most N fit, otherwise they are on the heap.
template <class T, std::uint32_t N = 1>
struct BSTSmallArray
{
    // The first entry, wherever the entries are stored.
    T* data() { return _capacity < 0 ? _data.local : _data.heap; }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // True when there is no entry.
    bool empty() const { return size() == 0; }
    // NOTE: begin and end give a plain pointer here and an iterator in BSAnimationGraphManager_bc0480.h and _bc0a40.h. Each
    // unit matches only with its own form; why the original differed is not known.
    // The first entry, or null when there is none.
    T* begin() { return empty() ? nullptr : data(); }
    // One past the last entry, or null when there is none.
    T* end() { return empty() ? nullptr : data() + size(); }

    std::int32_t _capacity;  // 00; negative while the entries are stored inside
    std::uint32_t unk04;     // 04
    union
    {
        T* heap;
        T  local[N];
    } _data;              // 08
    std::uint32_t _size;  // 10
};

// Partial view of the behavior graph.
class BShkbAnimationGraph
{
public:
    void sub_140AEFD90(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);
};

// Partial view of BSAnimationGraphManager.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    // Hands the bound channels to every graph.
    void Functionbc1a80();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;   // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;  // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;          // 40
};
