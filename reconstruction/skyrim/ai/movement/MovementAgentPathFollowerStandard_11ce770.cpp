// Source exposure: mixed (the pinned image listing; through BSReadWriteLock.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ce770 MovementAgentPathFollowerStandard::Function11ce770
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11ce770.h"

// Answers whether the follower's path state is usable, from the path container when the
// state allows one and from the fallback sub-object otherwise.
bool MovementAgentPathFollowerStandard::Function11ce770()
{
    BSReadLockGuard locker(lock);
    bool result = false;
    if ((state - 1 <= 7) || state == 13)
    {
        PathContainer* c = entries;
        if (c)
        {
            const std::uint32_t n = c->countA0;
            if (n)
            {
                Element72* data = c->data90;
                Element72* e = &data[n - 1];
                if (e && (c->flagA8 || (c->count8C != c->count80 - 1 && Callee1204080(e))))
                {
                    result = true;
                }
            }
        }
    }
    if (!result)
    {
        PathFollowerSub* s = sub;
        bool active = false;
        if (s)
        {
            active = (s->flags83 & 0x0C) != 0;
        }
        result = active;
    }
    return result;
}
