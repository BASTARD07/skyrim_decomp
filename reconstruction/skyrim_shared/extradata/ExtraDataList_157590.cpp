// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: the body is that of RemoveCopyable in the merged unmapped/support/FreeFunction_159ec0.h, with a parameter added; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x157590 ExtraDataList::RemoveAllCopyableExtra
// CI hash: 0x157590 ?RemoveAllCopyableExtra@ExtraDataList@@QEAAX_N@Z
// Adapted bodies: ExtraDataList::RemoveAllCopyableExtra, from ExtraDataList_159ec0::RemoveCopyable in the merged unmapped/support/FreeFunction_159ec0.h (MIT)
#include "ExtraDataList_157590.h"

// Takes the records of every copyable kind out of the list, deletes them when asked to, and forgets the records looked up last.
// NOTE: original does not free the records it takes out when a_destroy is false.
void ExtraDataList::RemoveAllCopyableExtra(bool a_destroy)
{
    BSWriteLockGuard     guard(lock);
    AutoMemContext       context(kExtraDataMemoryContext);
    ExtraDataWalk_157590 walk(First());
    ++g_listRevision_159ec0;
    ++g_threadRevision_tls_0x10_159ec0;
    if (this == g_cachedList_tls_0x18_159ec0) {
        std::memset(g_cachedRecords_tls_0x20_159ec0, 0, sizeof(g_cachedRecords_tls_0x20_159ec0));
        g_cachedList_tls_0x18_159ec0 = nullptr;
    }
    while (walk.following) {
        BSExtraData* record = walk.following;
        walk.following = record->next;
        if (IsCopyableExtra(this, record)) {
            if (record == First()) {
                data = walk.following;
            }
            if (walk.previous) {
                walk.previous->next = walk.following;
            }
            if (a_destroy) {
                delete record;
            }
        } else {
            walk.previous = record;
        }
    }
}
