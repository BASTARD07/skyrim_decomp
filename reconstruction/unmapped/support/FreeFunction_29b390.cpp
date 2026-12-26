// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x29b390 Function29b390
#include "FreeFunction_29b390.h"

#include <cstring>

namespace
{
    struct ScopedMemCtx_29b390
    {
        std::uint32_t previous;

        // Sets the thread-local memory context to 0x6B while saving the previous value.
        inline ScopedMemCtx_29b390() : previous(g_memContext_tls_0x768)
        {
            g_memContext_tls_0x768 = 0x6B;
        }

        // Restores the saved thread-local memory context when leaving scope.
        inline ~ScopedMemCtx_29b390()
        {
            g_memContext_tls_0x768 = previous;
        }
    };

    // Computes the 32-bit hash for a_key using a_hashSlot as the output buffer.
    inline std::uint32_t HashOf_29b390(std::uint32_t& a_hashSlot, std::uint32_t a_key)
    {
        Hash32_29b390(&a_hashSlot, a_key);
        return a_hashSlot;
    }

    // Removes a_key from a_table's scatter table if present.
    inline void EraseEntry_29b390(Table_29b390* a_table, const std::uint32_t& a_key, std::uint32_t& a_hashSlot)
    {
        const std::uint32_t hash = HashOf_29b390(a_hashSlot, a_key);
        Entry_29b390* const entries = a_table->entries20;
        if (entries != nullptr) {
            Entry_29b390* entry = &entries[hash & (a_table->capacity04 - 1)];
            if (entry->next08 != nullptr) {
                Entry_29b390*       prev = nullptr;
                const std::uint32_t key = a_key;
                Entry_29b390* const sentinel = a_table->sentinel10;
                bool                found = false;
                do {
                    if (entry->key00 == key) {
                        found = true;
                        Entry_29b390* const next = entry->next08;
                        if (next == sentinel) {
                            if (prev != nullptr) {
                                prev->next08 = sentinel;
                            }
                            entry->next08 = nullptr;
                        } else {
                            entry->next08 = nullptr;
                            memcpy_s(entry, sizeof(Entry_29b390), next, sizeof(Entry_29b390));
                            next->next08 = nullptr;
                        }
                        ++a_table->freeCount08;
                    } else {
                        prev = entry;
                        entry = entry->next08;
                    }
                } while (!found && entry != sentinel);
            }
        }
    }
}

// Inserts (*a_key, a_value) into the global table when a_value is nonzero, or erases *a_key when a_value is zero.
void Function29b390(const std::uint32_t* a_key, std::uint32_t a_value)
{
    ScopedMemCtx_29b390 scope;
    if (a_value != 0) {
        bool out;
        InsertEntry_29b390(&g_table_29b390, a_key, &a_value, &out);
    } else {
        EraseEntry_29b390(&g_table_29b390, *a_key, a_value);
    }
}
