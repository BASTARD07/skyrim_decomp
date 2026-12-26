// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindShared9b40a0, HashKey9b40a0, Node9b40a0, a_table, a_key, a_value, a_hash, key, value, next, node, hash: GUESS(low)
// Owner9b5c20, SharedTable9b5c20, SharedPtr9b5c20, BSSpinLockGuard, ClassTypeLeaf545380: from the included headers, labelled there
#pragma once

#include "../leaves/ClassTypeLeaf545380.h"
#include "Owner9b5c20_9b5c20.h"

void HashKey9b40a0(std::uint32_t& a_hash, std::uint32_t a_key);  // callee at 0xce2570

// One slot of the chained table.
template <class T>
struct Node9b40a0
{
    std::uint32_t      key;    // 00
    SharedPtr9b5c20<T> value;  // 08
    Node9b40a0*        next;   // 10
};

// Hands out the object stored under a key; says whether there is one.
template <class T>
inline bool FindShared9b40a0(const SharedTable9b5c20<T>& a_table, std::uint32_t a_key, SharedPtr9b5c20<T>& a_value)
{
    std::uint32_t hash;
    HashKey9b40a0(hash, a_key);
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
