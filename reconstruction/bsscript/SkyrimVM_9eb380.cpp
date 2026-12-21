// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// 0x9eb380 NamedRegistrationTable::Clear
// Adapted bodies: none
#include "SkyrimVM_9eb380.h"

#include <intrin.h>

// Drops one reference to a registration name and frees it with the last one.
static inline void ReleaseName(RegistrationName* a_name)
{
    if (a_name && _InterlockedExchangeAdd(&a_name->refs, -1) == 1) {  // atomic release of one shared reference
        a_name->state.~NameReference();
        a_name->name.~NameReference();
        FreeSized(a_name, sizeof(RegistrationName));
    }
}

// Runs the teardown callback on every occupied entry, releases its payload, optionally frees the
// entry storage, and resets the free counters to the remaining capacity.
void NamedRegistrationTable::Clear(Teardown a_teardown, bool a_freeStorage)
{
    auto entry = buckets;
    if (entry) {
        auto remaining = counts.capacity;
        while (remaining != 0) {
            --remaining;
            if (entry->next) {
                a_teardown(entry->owner, entry->payload);
                auto* payload = entry->payload;
                entry->next = nullptr;
                if (payload && _InterlockedExchangeAdd(&payload->refs, -1) == 1) {  // atomic release of one shared reference
                    ReleaseName(payload->fallback);
                    ReleaseName(payload->secondary);
                    ReleaseName(payload->primary);
                    FreeSized(payload, sizeof(RegistrationNames));
                }
            }
            ++entry;
        }

        if (a_freeStorage) {
            auto* storage = buckets;
            if (g_memoryManagerState != 2) {
                g_memoryManager.EnsureInit(&g_memoryManagerState);
            }
            g_memoryManager.Free(storage, false);
            counts.capacity = 0;
            buckets = nullptr;
        }
    } else {
        counts.capacity = 0;
    }
    SetTableCounters(counts.capacity);
}
