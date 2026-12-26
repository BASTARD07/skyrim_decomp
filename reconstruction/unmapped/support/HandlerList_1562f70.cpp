// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1562f70 HandlerList_1562f70::Append
// Adapted bodies: none
#include "HandlerList_1562f70.h"

// Holds a lock for the length of a scope.
class WordLockGuard_1562f70
{
public:
    explicit WordLockGuard_1562f70(WordLock_1562f70& a_lock) : lock(&a_lock) { lock->Lock(); }

    ~WordLockGuard_1562f70()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    WordLock_1562f70* lock;
};

// Adds an entry behind the last one; a_last is where the list ends.
void HandlerList_1562f70::Append(HandlerNode_1562f70**& a_last, std::uint32_t a_id, void* a_value)
{
    constexpr std::uint32_t kNodeMemoryContext = 0x1C;

    AutoMemContext             context(kNodeMemoryContext);
    HandlerNode_1562f70* const node = new HandlerNode_1562f70(a_id, a_value);
    WordLockGuard_1562f70      guard(lock);
    *a_last = node;
    a_last = &node->next;
}
