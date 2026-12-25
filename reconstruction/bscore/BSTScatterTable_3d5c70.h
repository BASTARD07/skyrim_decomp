// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; Count follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::ConstIterator with ConstIterator::operator++ and ConstIterator::GetValue, BSTScatterTable::BeginImpl, EndImpl, ForEachImpl, Find and GetOccupied, from the cited files (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:779
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:67
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// CRC32Calculator, SizeOf64, a_key, hash, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Count, out, a_crc, a_data: GUESS(low)
// const_iterator::GetValue, arValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of the iterator there, which returns the value
// BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTScatterTable, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage::Key, BSTScatterTableDefaultKVStorage::Value, pNext, EntryType, ConstIterator, pCurr, pEnd, apCurr, apEnd, BeginImpl, EndImpl, ForEachImpl, aFunctor, arRhs, GetOccupied, apStart, bFound, uiSize, uiFree, uiLastFree, pTerminator, pTable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// table, pCur, unk*, endIt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// The iteration over the chained hash tables. The members that store are in the merged bscore/BSTScatterTable.h,
// whose class of this name takes a traits type.
// One slot of a scatter table; an unused slot has no next.
template <class K, class V>
struct BSTScatterTableEntry
{
    K                     Key;
    V                     Value;
    BSTScatterTableEntry* pNext;  // null while the place is free
};

// A hash table whose colliding entries are chained inside one block.
template <class K, class V>
class BSTScatterTable
{
public:
    using EntryType = BSTScatterTableEntry<K, V>;

    // Walks the used entries of the table.
    struct ConstIterator
    {
        // Starts at an entry, with a place to stop at.
        ConstIterator(const EntryType* apCurr, const EntryType* apEnd) : pCurr(apCurr), pEnd(apEnd) {}
        // Holds nothing that has to be released.
        ~ConstIterator() {}

        // Copies out the value at this place, if there is one.
        void GetValue(V& arValue) const
        {
            if (pCurr) {
                arValue = pCurr->Value;
            }
        }

        bool operator!=(const ConstIterator& arRhs) const { return pCurr != arRhs.pCurr; }

        // Goes to the next used entry.
        const ConstIterator& operator++()
        {
            do {
                ++pCurr;
            } while (pCurr < pEnd && !pCurr->pNext);
            return *this;
        }

        const EntryType* pCurr;  // 00
        const EntryType* pEnd;   // 08
    };

    // The first used entry.
    ConstIterator BeginImpl() const
    {
        const EntryType* pCurr = nullptr;
        const EntryType* pEnd = nullptr;
        if (pTable) {
            pEnd = pTable + uiSize;
            pCurr = GetOccupied(pTable, pEnd);
        }
        return ConstIterator(pCurr, pEnd);
    }

    // The place after the last entry.
    ConstIterator EndImpl() const
    {
        const EntryType* const pEnd = pTable ? pTable + uiSize : nullptr;
        return ConstIterator(pEnd, pEnd);
    }

    // Hands the value of each used entry to the functor.
    template <class F>
    void ForEachImpl(const F& aFunctor) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator endIt = EndImpl();
        for (; it != endIt; ++it) {
            aFunctor(it.pCurr->Value);
        }
    }

    // Looks a pooled string up; hands its value out when it is there.
    bool Find(const K& a_key, V& out) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<const std::uint64_t&>(a_key));
        if (pTable) {
            const EntryType* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key.value == a_key.value) {
                        out = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pTerminator);
            }
        }
        return false;
    }

    // The number of used entries.
    std::uint32_t Count() const { return uiSize - uiFree; }

    std::uint32_t unk00;        // 00
    std::uint32_t uiSize;       // 04
    std::uint32_t uiFree;       // 08
    std::uint32_t uiLastFree;   // 0C
    EntryType*    pTerminator;  // 10
    std::uint64_t unk18;        // 18
    EntryType*    pTable;       // 20

private:
    // Returns the first used entry from a place on, or the end.
    static const EntryType* GetOccupied(const EntryType* apStart, const EntryType* apEnd)
    {
        bool bFound = false;
        const EntryType* pCur = apStart;
        while (!bFound && pCur < apEnd) {
            if (pCur->pNext) {
                bFound = true;
            } else {
                ++pCur;
            }
        }
        return pCur;
    }
};

// A hash map; its scatter table starts at +8.
template <class K, class V>
struct BSTHashMap
{
    std::uint64_t         unk00;  // 00
    BSTScatterTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");
