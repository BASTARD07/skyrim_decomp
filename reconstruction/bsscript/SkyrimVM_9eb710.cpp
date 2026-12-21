// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; names and declaration views as labelled.
// 0x9eb710 PairedRegistrationTable::Clear
// Adapted bodies: none
#include "SkyrimVM_9eb710.h"

#include <intrin.h>

// Runs the teardown callback on every occupied entry, releases its payload, optionally frees the
// entry storage, and resets the free counters to the remaining capacity.
void PairedRegistrationTable::Clear(Teardown a_teardown, bool a_freeStorage)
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
                    payload->pending.Destroy();
                    payload->registrations.Destroy();
                    FreeSized(payload, sizeof(PairedRegistration));
                }
            }
            ++entry;
        }

        if (a_freeStorage) {
            auto* storage = buckets;
            GetMemoryManager().Free(storage, false);
            counts.capacity = 0;
            buckets = nullptr;
        }
    } else {
        counts.capacity = 0;
    }
    SetTableCounters(counts.capacity);
}
