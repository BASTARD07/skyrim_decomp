// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd062c0 HashSetD062c0::Find
// CI hash: 0xd062c0 ?Find@HashSetD062c0@@QEBAPEA_KAEB_K@Z
// Adapted bodies: none
#include "HashSetD062c0_d062c0.h"

// Looks up a_key in the chained hash table and returns a pointer to the stored key, or nullptr.
std::uint64_t* HashSetD062c0::Find(const std::uint64_t& a_key) const
{
    if (!table) {
        return nullptr;
    }

    const std::uint64_t mask = table->sizeMask;
    const std::uint64_t target = a_key;
    const std::uint64_t hash = ((target >> 6) ^ target) & mask;
    std::int64_t idx = static_cast<std::int64_t>(hash);
    EntryD062c0* entry = &GetEntry(hash);
    if (entry->nextInChain == -2) {
        return nullptr;
    }
    if ((((entry->key >> 6) ^ entry->key) & mask) != hash) {
        return nullptr;
    }

    for (;;) {
        if ((((entry->key >> 6) ^ entry->key) & mask) == hash && entry->key == target) {
            break;
        }
        idx = entry->nextInChain;
        if (idx == -1) {
            return nullptr;
        }
        entry = &GetEntry(static_cast<std::uint64_t>(idx));
    }

    if (idx >= 0) {
        return &GetEntry(static_cast<std::uint64_t>(idx)).key;
    }
    return nullptr;
}
