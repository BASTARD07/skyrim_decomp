// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5f3e70 Function5f3e70
// Adapted bodies: none
#include "FreeFunction_5f3e70.h"

namespace
{
    struct LockGuard5f3e70
    {
        explicit LockGuard5f3e70(void* a_lock)
            : lock(a_lock)
        {
            gEnterLock5f3e70(lock);
        }

        ~LockGuard5f3e70()
        {
            if (lock != nullptr)
            {
                gLeaveLock5f3e70(lock);
            }
        }

        void* lock;
    };
}

// Acquires the table lock and returns the id of the node matching a_key, or -1 if absent.
std::int32_t Function5f3e70(Table5f3e70* a_table, const void* a_key)
{
    LockGuard5f3e70 guard(a_table->lock);
    for (const Node5f3e70* node = a_table->head; node != nullptr; node = node->next)
    {
        if (node->key == a_key)
        {
            return node->id;
        }
    }
    return -1;
}
