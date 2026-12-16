// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x3f68b0 (unmapped/support/Function_3f68b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x854890 Function_854890::~Function_854890
// CI hash: 0x854890 ??1Function_854890@@QEAA@XZ
#include "Function_854890.h"

namespace
{
    // Frees the entry storage through the shared process allocator.
    inline void FreeEntries(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }
}

// Destroys each occupied table entry, frees the storage and clears the counters (guess).
Function_854890::~Function_854890()
{
    Entry_854890* table = entries;
    if (table) {
        std::uint32_t remaining = capacity;
        while (remaining != 0) {
            --remaining;
            if (table->next != nullptr) {
                std::uint32_t key = table->key;
                Entry_854890::Destroy(&key, &table->value);
                table->next = nullptr;
            }
            ++table;
        }
        FreeEntries(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        good = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        good = 0;
    }
}
