// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited siblings; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_5_o2.cpp:279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_gs.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_7_o2.cpp:153
// Adapted bodies: the hash and the look-up of HashSetBase of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// FixedSizeHash, SDBM_Hash, HashsetCachedEntry, IsEmpty, NextInChain, HashValue, Value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashSetBase, TableType, EntryCount, SizeMask, Get, E, pTable, findIndex, findIndexCore: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FontCompactor, AddKerningPair, PathsEqual, Decoder, GlyphCodes, KerningTable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// KerningPairType, Char1, Char2, Adjustment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateMetrics, WriteByte, WriteInt16, encoded, fontPos, entries, unk00, unk20, unk98, unkDC: GUESS(low) STANDIN
// Adapted bodies: SDBM_Hash, operator(), Get, E, findIndexCore are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_6_o2.cpp:394
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_8_f4.cpp:606
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420c0000_d_o2.cpp:679
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421e0000_f_o2.cpp:1131
#pragma once

#include <cstddef>

#include "ArrayPagedBase_e1adc0.h"

// Hashes the bytes of a key from last to first.
template <class Elem>
class FixedSizeHash
{
public:
    static std::uint64_t SDBM_Hash(const void* a_buffer, std::uint64_t a_size, std::uint64_t a_seed = 5381)
    {
        const std::uint8_t* bytes = static_cast<const std::uint8_t*>(a_buffer);
        std::uint64_t hash = a_seed;
        while (a_size > 0)
        {
            a_size--;
            hash = hash * 65599 + bytes[a_size];
        }
        return hash;
    }

    std::uint64_t operator()(const Elem& a_data) const { return SDBM_Hash(&a_data, sizeof(Elem)); }
};

// One slot of a hash set; the slots of equal hashes are chained by index.
template <class Elem>
class HashsetCachedEntry
{
public:
    bool IsEmpty() const { return NextInChain == -2; }

    std::int64_t  NextInChain;  // 00, -1 at the end of a chain, -2 in an empty slot
    std::uint64_t HashValue;    // 08
    Elem          Value;        // 10
};

// A set of keys in one block of memory: a header and the slots after it.
template <class Elem>
class HashSetBase
{
public:
    struct TableType
    {
        std::uint64_t            EntryCount;  // 00
        std::uint64_t            SizeMask;    // 08
        HashsetCachedEntry<Elem> entries[1];  // 10, SizeMask + 1 of them
    };

    // The stored key that equals this one, or null.
    const Elem* Get(const Elem& a_key) const
    {
        std::int64_t index = findIndex(a_key);
        if (index >= 0)
        {
            return &E(index).Value;
        }
        return nullptr;
    }

    const HashsetCachedEntry<Elem>& E(std::uint64_t a_index) const { return pTable->entries[a_index]; }

    // Follows the chain that starts at the slot of this hash. Returns -1 when the key is not there.
    std::int64_t findIndexCore(const Elem& a_key, std::uint64_t a_hashValue) const
    {
        std::uint64_t index = a_hashValue;
        const HashsetCachedEntry<Elem>* entry = &E(index);

        // the slot may be empty or belong to the chain of another hash
        if (entry->IsEmpty() || entry->HashValue != index)
        {
            return -1;
        }

        for (;;)
        {
            if (entry->HashValue == a_hashValue && entry->Value == a_key)
            {
                return index;
            }

            index = entry->NextInChain;
            if (index == static_cast<std::uint64_t>(-1))
            {
                break;
            }

            entry = &E(index);
        }
        return -1;
    }

    // The slot number of a key, -1 when it is not in the set.
    std::int64_t findIndex(const Elem& a_key) const
    {
        if (pTable == nullptr)
        {
            return -1;
        }
        std::uint64_t hashValue = FixedSizeHash<Elem>()(a_key) & pTable->SizeMask;
        return findIndexCore(a_key, hashValue);
    }

    TableType* pTable;  // 00
};

// Builds a compacted font.
class FontCompactor
{
public:
    struct KerningPairType
    {
        std::uint16_t Char1;       // 00
        std::uint16_t Char2;       // 02
        std::int32_t  Adjustment;  // 04
    };

    // Adds the adjustment of two neighbouring characters.
    void AddKerningPair(std::uint32_t a_char1, std::uint32_t a_char2, std::int32_t a_adjustment);

    // Whether the outline at one position equals the outline at a position of another font.
    bool PathsEqual(std::uint32_t a_pos, const FontCompactor& a_cmpPath, std::uint32_t a_cmpPos) const;

    // Overwrites the three line metrics in the header of the font that is being written.
    void UpdateMetrics(std::int32_t a_ascent, std::int32_t a_descent, std::int32_t a_leading);

    // Replaces one byte that was written before.
    void WriteByte(std::uint32_t a_pos, std::uint8_t a_value) { encoded->Pages[a_pos >> 12][a_pos & 0xFFF] = a_value; }

    // Replaces a 16-bit number that was written before.
    void WriteInt16(std::uint32_t a_pos, std::int32_t a_value)
    {
        WriteByte(a_pos, static_cast<std::uint8_t>(a_value));
        WriteByte(a_pos + 1, static_cast<std::uint8_t>(a_value >> 8));
    }

    std::uint8_t                           unk00[0x10];   // 00
    PathBytes*                             encoded;       // 10
    PathDataDecoder                        Decoder;       // 18
    std::uint8_t                           unk20[0x70];   // 20
    HashSetBase<std::uint16_t>             GlyphCodes;    // 90
    std::uint8_t                           unk98[0x20];   // 98
    ArrayPagedBase<KerningPairType, 6, 64> KerningTable;  // B8
    std::uint32_t                          fontPos;       // D8, where the current font starts
    std::uint8_t                           unkDC[0x4];    // DC
};
static_assert(offsetof(FontCompactor, GlyphCodes) == 0x90, "FontCompactor::GlyphCodes offset");
static_assert(offsetof(FontCompactor, KerningTable) == 0xB8, "FontCompactor::KerningTable offset");
static_assert(offsetof(FontCompactor, fontPos) == 0xD8, "FontCompactor::fontPos offset");
