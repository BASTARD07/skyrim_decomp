// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: the compared function was written from the pinned image listing; the region walk in the header is adapted from the cited sibling body, its array ends follow CommonLibSSE-NG; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_2_o2.cpp:302 (ForEach with the region test inlined, a function of its own there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f5_mbstarrayheap-bstarray.cpp:137 (types and member names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:142 resembles BSTArrayConstIterator::operator* (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:143 resembles BSTArrayConstIterator::operator++ (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_b_o2.cpp:561 resembles BSTArray::ForEach (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_8_o2.cpp:775 resembles BSTArray::begin (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_o2.cpp:192 resembles TESRegion::IsDeleted (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::ForEach, BSTArrayConstIterator, p, RegionSetIntersectTester's call operator and TESRegion::IsDeleted from the cited siblings; BSTArray::empty, begin and end from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT).
// PlayerRegionState: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the PDB calls the two members regions and unk41
// BorderRegions, bLastTestInBorderRegion, IsInsideRegion, IsDeleted, TESRegionPoint::TESRegionPoint, x, y, BSContainer, ForEachResult, kStop, kContinue, ForEach, RegionSetIntersectTester, testPoint, bInsideARegion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRegion, formFlags, pointLists, TESRegionPointList, RE::TESRegionPoint, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members read here
// m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in skyrim_shared/forms/BGSDebris_25f180.h
// BSTArray, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size, empty, begin, end, NiPoint3, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7798f0, HasContent, a_position, a_point, a_region, a_functor, Functor, element, tester, a_p, a_other, kDeletedBit, unk00, unk0C, unk14, unk40, unk42: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct TESRegionPoint
{
    // guess: takes x and y of the position.
    explicit TESRegionPoint(const NiPoint3& a_position);  // callee at 0x2591e0

    float x;  // 00
    float y;  // 04
};

class TESRegionPointList
{
public:
    bool IsInsideRegion(const TESRegionPoint* a_point) const;  // callee at 0x25ad80
};

// A list whose first node is the list itself.
template <class T>
class BSSimpleList
{
public:
    // False for the first node of an empty list.
    bool HasContent() const { return m_pkNext || m_item; }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Steps through the elements of an array.
template <class T>
struct BSTArrayConstIterator
{
    explicit BSTArrayConstIterator(T* a_p) : p(a_p) {}

    const T& operator*() const { return *p; }

    // Steps to the next element.
    BSTArrayConstIterator& operator++()
    {
        ++p;
        return *this;
    }

    bool operator!=(const BSTArrayConstIterator& a_other) const { return p != a_other.p; }

    T* p;  // 00
};

template <class T>
class BSTArray
{
public:
    // Hands every element to the functor until it says stop.
    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        for (const T& element : *this) {
            if (a_functor(element) == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
    }

    bool empty() const { return _size == 0; }

    BSTArrayConstIterator<T> begin() const { return BSTArrayConstIterator<T>(empty() ? nullptr : _data); }
    BSTArrayConstIterator<T> end() const { return BSTArrayConstIterator<T>(empty() ? nullptr : _data + _size); }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESRegion
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;

    // Tells whether the region's record is marked as deleted.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    std::uint8_t                       unk00[0x10];  // 00
    std::uint32_t                      formFlags;    // 10
    std::uint8_t                       unk14[0x14];  // 14
    BSSimpleList<TESRegionPointList*>* pointLists;   // 28
};
static_assert(offsetof(TESRegion, pointLists) == 0x28, "TESRegion::pointLists offset");

// Looks for a region that has the point inside.
struct RegionSetIntersectTester
{
    // Tests one region; stops the walk when the point is inside.
    BSContainer::ForEachResult operator()(TESRegion* const& a_region)
    {
        if (!a_region->IsDeleted()) {
            for (const BSSimpleList<TESRegionPointList*>* node = a_region->pointLists; !bInsideARegion && node && node->HasContent(); node = node->m_pkNext) {
                bInsideARegion = node->m_item->IsInsideRegion(testPoint);
            }
        }
        return bInsideARegion ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    }

    const TESRegionPoint* testPoint;       // 00
    bool                  bInsideARegion;  // 08
};

class PlayerRegionState
{
public:
    bool Function7798f0(const NiPoint3& a_position);  // compared: 0x7798f0

    std::uint8_t         unk00[0x28];              // 00
    BSTArray<TESRegion*> BorderRegions;            // 28
    bool                 unk40;                    // 40
    bool                 bLastTestInBorderRegion;  // 41
    std::uint8_t         unk42[0x1E];              // 42
};
static_assert(offsetof(PlayerRegionState, bLastTestInBorderRegion) == 0x41, "PlayerRegionState::bLastTestInBorderRegion offset");
static_assert(sizeof(PlayerRegionState) == 0x60, "PlayerRegionState size");
