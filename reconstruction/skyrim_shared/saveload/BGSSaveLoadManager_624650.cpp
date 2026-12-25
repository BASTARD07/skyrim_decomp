// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing, except the inline iterator and erase bodies, which follow CommonLibSSE-NG; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_a_f4.cpp:422 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x624650 BGSSaveLoadManager::Function624650
// Adapted bodies: BSTScatterTable::erase, BSTScatterTable::iterator::remove, BSTScatterTable::iterator::operator++, BSTScatterTable::iterator::operator-> (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h, MIT). Change: one walk remembers the previous entry, so the entry is found and removed in a single pass, and the following entry is moved in as raw memory.
#include "BGSSaveLoadManager_624650.h"

#include <cstring>

// Steps to the next entry of the chain.
template <class Key, class T>
inline typename BSTScatterTable<Key, T>::iterator& BSTScatterTable<Key, T>::iterator::operator++()
{
    previous = current;
    current = current->next;
    return *this;
}

// Tells whether the walk has passed the last entry of the chain.
template <class Key, class T>
inline bool BSTScatterTable<Key, T>::iterator::at_end() const
{
    return current == table->_sentinel;
}

// Removes the current entry: the last one is unlinked, any other is replaced by the one after it.
template <class Key, class T>
inline void BSTScatterTable<Key, T>::iterator::remove()
{
    entry_type* sentinel = table->_sentinel;
    entry_type* following = current->next;
    if (following == sentinel) {
        if (previous) {
            previous->next = sentinel;
        }
        current->next = nullptr;
        current->value.~T();
    } else {
        current->next = nullptr;
        current->value.~T();
        memcpy_s(current, sizeof(entry_type), following, sizeof(entry_type));
        following->next = nullptr;
    }
    ++table->_free;
}

// Removes the entry with the given key, if there is one, and keeps its chain intact.
template <class Key, class T>
inline void BSTScatterTable<Key, T>::erase(const Key& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, a_key.AsOneValue());
    if (_entries) {
        entry_type* entry = &_entries[hash & (_capacity - 1)];
        if (entry->next) {
            iterator it(this, entry);
            bool     removed = false;
            do {
                if (it->key.Function632c40(a_key)) {
                    it.remove();
                    removed = true;
                } else {
                    ++it;
                }
            } while (!removed && !it.at_end());
        }
    }
}

// guess: forgets the stored name of the given character.
void BGSSaveLoadManager::Function624650(const CharacterKey& a_key)
{
    playerIDNameMap.erase(a_key);
}
