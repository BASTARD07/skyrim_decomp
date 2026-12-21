// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction; declaration views and names as labelled.
// 0x9eb540 NestedRegistrationTable::Clear
// Adapted bodies: none
#include "SkyrimVM_9eb540.h"

#include <intrin.h>

// Tear down occupied records before returning the bucket storage.
inline RegistrationGroup::~RegistrationGroup()
{
    auto* record = records;
    if (record) {
        auto remaining = count;
        while (remaining != 0) {
            --remaining;
            if (record->next) {
                ClearRegistrationRecord(record->key, record->value);
                record->next = nullptr;
                auto* owned = record->value;
                // The final atomic release owns destruction.
                if (owned && _InterlockedDecrement(&owned->refs) == 0) {
                    owned->data.Destroy();
                    FreeSized(owned, sizeof(RegistrationRecordRef));
                }
            }
            ++record;
        }

        auto* storage = records;
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        g_memoryManager.Free(storage, false);
        records = nullptr;
    }
    count = 0;
    freeSlots = {};
}

// Runs the teardown callback on every occupied entry, releases its payload, optionally frees the storage and resets the free counters.
void NestedRegistrationTable::Clear(Teardown a_teardown, bool a_freeStorage)
{
    auto entry = buckets;
    if (entry) {
        auto remaining = counts.capacity;
        while (remaining != 0) {
            --remaining;
            if (entry->next) {
                a_teardown(entry->owner, entry->payload);
                entry->next = nullptr;
                auto* payload = entry->payload;
                // The final atomic release owns destruction.
                if (payload && _InterlockedDecrement(&payload->refs) == 0) {
                    delete payload;
                }
            }
            ++entry;
        }

        auto available = counts.capacity;
        if (a_freeStorage) {
            auto* storage = buckets;
            if (g_memoryManagerGuard != 2) {
                g_memoryManager.EnsureInit(&g_memoryManagerGuard);
            }
            g_memoryManager.Free(storage, false);
            counts.capacity = 0;
            buckets = nullptr;
            available = 0;
        }
        counts.freeCount = available;
        lastFree = available;
    } else {
        counts = {};
        lastFree = 0;
    }
}
