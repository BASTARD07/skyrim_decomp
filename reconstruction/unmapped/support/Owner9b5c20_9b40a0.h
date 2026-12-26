// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindShared9b40a0, Node9b40a0, a_table, a_key, a_value, key, value, next, node, hash: GUESS(low)
// Owner9b5c20, SharedTable9b5c20, SharedPtr9b5c20, Value9b7a00, Value9b9000, Entry9b5c20, table70, tableA8, lockA0, lockD8, table, entries, size, sentinel, ptr, pair, unk00, unk08, unk10, unk18, first, second, GetOrAdd9b5d90, GetOrAdd9b5ed0: from Owner9b5c20_9b5c20.h, labelled there
// BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
// BSFixedString, Copy: from bscore/BSFixedString.h, labelled there
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// ClassTypeLeaf545380, QClassType: from leaves/ClassTypeLeaf545380.h, labelled there
// HashKey: from bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/ModelLoader_196d50.h"
#include "../leaves/ClassTypeLeaf545380.h"
#include "Owner9b5c20_9b5c20.h"

// One slot of the chained table.
template <class T>
struct Node9b40a0
{
    std::uint32_t      key;    // 00
    SharedPtr9b5c20<T> value;  // 08
    Node9b40a0*        next;   // 10
};

// Hands out the object stored under a key; says whether there is one. This is the lookup that SharedTable9b5c20::GetAt
// names, written out here because the header of that class only declares it.
template <class T>
inline bool FindShared9b40a0(const SharedTable9b5c20<T>& a_table, std::uint32_t a_key, SharedPtr9b5c20<T>& a_value)
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    Node9b40a0<T>* const entries = static_cast<Node9b40a0<T>*>(a_table.table.entries);
    if (entries) {
        Node9b40a0<T>* node = &entries[hash & (a_table.table.size - 1)];
        if (node->next) {
            do {
                if (node->key == a_key) {
                    if (node->value) {
                        a_value = node->value.ptr;
                        return true;
                    }
                    return false;
                }
                node = node->next;
            } while (node != a_table.table.sentinel);
        }
    }
    return false;
}
