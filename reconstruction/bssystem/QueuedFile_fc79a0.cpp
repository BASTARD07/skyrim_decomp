// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xfc79a0 QueuedFile::~QueuedFile
// CI hash: 0xfc79a0 ??1QueuedFile@@UEAA@XZ
// Cookbook: 0xfc79a0 29
#include "QueuedFile_fc79a0.h"

#include <intrin.h>

// Delete the child record, release the shared record, then run the base destructor.
QueuedFile::~QueuedFile()
{
    delete childRecord;
    SharedRecord* shared = record;
    if (shared) {
        // Atomically decrement the shared reference count.
        long count = _InterlockedDecrement(&shared->refCount);
        if (count == 0) {
            delete shared;
        }
    }
}
