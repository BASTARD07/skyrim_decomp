// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a spinlock-guarded linear search over a pointer array with a scoped thread-local context value.
// Function188c70, ItemList_188c70, SpinLock_188c70, SpinLockGuard_188c70, MemCtxScope_188c70, g_lock_188c70, g_memCtx_188c70_tls_0x768: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x188c70 Function188c70

#include "FreeFunction_188c70.h"

// Checks whether a_target is present in a_list->items10 while holding g_lock_188c70 under thread-local context 0x61.
bool Function188c70(const ItemList_188c70* a_list, const void* a_target) {
    bool found = false;
    {
        MemCtxScope_188c70 ctxScope(0x61u);
        SpinLockGuard_188c70 lockGuard(g_lock_188c70);
        found = a_list->Contains(a_target);
    }
    return found;
}
