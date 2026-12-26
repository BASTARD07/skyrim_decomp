// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryD062c0, nextInChain, key, TableD062c0, entryCount, sizeMask, HashSetD062c0, table, GetEntry, Find: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct EntryD062c0
{
    std::int64_t nextInChain; // 0x00
    std::uint64_t key;        // 0x08
};

struct TableD062c0
{
    std::uint64_t entryCount; // 0x00
    std::uint64_t sizeMask;   // 0x08
};

struct HashSetD062c0
{
    TableD062c0* table; // 0x00

    EntryD062c0& GetEntry(std::uint64_t a_index) const
    {
        return reinterpret_cast<EntryD062c0*>(table + 1)[a_index];
    }

    std::uint64_t* Find(const std::uint64_t& a_key) const;
};
