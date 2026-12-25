// Source exposure: mixed (community declarations; merged units; sibling decompilations, only as names and places the origin check reports; the pinned image listing).
// Code origin: declarations; the accessors and the destructor follow the sources named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the accessors of BSTArray, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened, without assertions; BSTArray::~BSTArray, from the array destructor of the cited sibling and the merged bscore/BSTArray.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:247
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the body is that of the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (the body is that of the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1103 resembles BSTArray::empty, BSTArray::begin and BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f4.cpp:46 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_2_f4_mbsscraparray-bstarray.cpp:94 resembles BSTArray::~BSTArray (named by the origin check; nothing was adapted from it; CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a second view beside the merged bscore/BSTArray.h, which has no accessors and destroys no entries
// _data, _capacity, _size, data, size, empty, begin, end, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, ::unk0C: GUESS(low); as in the merged bscore/BSTArray.h
// count, entries, i: GUESS(low)
#pragma once

#include <cstdint>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// The growable array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the entries and frees the block.
    ~BSTArray()
    {
        if (_data) {
            T* const            entries = data();
            const std::uint32_t count = size();
            for (std::uint32_t i = 0; i < count; ++i) {
                entries[i].~T();
            }
            Free();
            _size = 0;
        }
    }

    // The first entry.
    T* data() const { return static_cast<T*>(_data); }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // True when there is no entry.
    bool empty() const { return size() == 0; }
    // The first entry, or null when there is none.
    T* begin() const { return empty() ? nullptr : data(); }
    // One past the last entry, or null when there is none.
    T* end() const { return empty() ? nullptr : data() + size(); }
    // The entry at a position.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");
