// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: original, written from the listing, except the iterator, array and pointer helpers, which follow the sister and community sources cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayIterator, from the first sister file cited below, without its const base class; the array and pointer accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h and BSTSmartPointer.h (MIT); shortened, without assertions. The lock guard and its Unlock body come from the included shared headers bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:358
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_7_f4.cpp:157 resembles the locked walk: BSAnimationGraphManager::ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_f_o2.cpp:57 resembles the locked walk: an instance of ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_f_o2.cpp:580 resembles BSTSmartPointer::operator-> (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:79 resembles BSTSmallArray::empty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_o2.cpp:226 resembles BSTSmallArray::Begin and BSTSmallArray::End (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:108 resembles BSTArrayIterator::operator++ and BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphManager, BSAnimationGraphManager::~BSAnimationGraphManager, boundChannels, bumpedChannels, graphs, updateLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the reference-counted base, placed directly in this view
// BSTSmartPointer, operator->, _ptr, BSTArray, _capacity, _size, heap, local, data, size, empty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the allocator base
// BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community class builds it from an allocator base and a size base, and its _capacity shares a word with the inline flag
// BSAnimationGraphChannel, BShkbAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ptr, a_rhs: GUESS(low); spelled ptr and rhs in the sister source
// BSTArrayIterator, pCurrent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// operator bool: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_140AEF530: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionbc0480, guard, succeeded, graph, last, unk04, unk0C, unk58, unk70: GUESS(low)
// BSTSmallArray::End: SYMBOLS(tesv-2013-map); an iterator getter of the engine arrays, as in the merged bscore/BSTArrayIterator.h
// BSTSmallArray::Begin: GUESS(low); its counterpart for the first element
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSSpinLockGuard_199fa0.h"

class BSAnimationGraphChannel;

// Partial view of the reference-counted pointer: only the pointer itself is read here.
template <class T>
class BSTSmartPointer
{
public:
    // The object pointed to.
    T* operator->() const { return _ptr; }
    // True when there is an object.
    explicit operator bool() const { return _ptr != nullptr; }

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

// A position in an array.
template <class T>
struct BSTArrayIterator
{
    // Points at an entry.
    BSTArrayIterator(T* a_ptr) : pCurrent(a_ptr) {}

    // True when the two positions differ.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }
    // Moves to the next entry.
    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }
    // The entry at this position.
    T& operator*() const { return *pCurrent; }

    T* pCurrent;  // 00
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
    // The first entry, or null when there is none.
    BSTArrayIterator<T> Begin() { return empty() ? nullptr : data(); }
    // One past the last entry, or null when there is none.
    BSTArrayIterator<T> End() { return empty() ? nullptr : data() + size(); }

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
    bool sub_140AEF530();
};

// Partial view of BSAnimationGraphManager.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    // Runs a step on every graph and tells whether all of them succeeded.
    bool Functionbc0480();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;   // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;  // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;          // 40
    std::uint64_t unk58[3];     // 58
    std::uint64_t unk70[6];     // 70
    BSSpinLock    updateLock;   // A0
};
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager updateLock offset");
