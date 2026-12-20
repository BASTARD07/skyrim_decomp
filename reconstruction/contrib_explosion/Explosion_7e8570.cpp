// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e8570 Explosion::Function7e8570
// Adapted bodies: none
#include "Explosion_7e8570.h"

#include <cstdint>
#include <intrin.h>

// RefTarget, Function274390, g_threshold3275608, g_threshold20b6a48, target, first, fresh, old: GUESS(low) STANDIN; declaration shapes read from the pinned listing
class RefTarget
{
public:
    virtual void Slot00();
    virtual void Slot01();

    // volatile: intrusive reference count is modified atomically across threads
    volatile long refCount;  // 08
};

extern float g_threshold3275608;
extern float g_threshold20b6a48;

void* Function274390(void* target, Explosion* owner, void* result, std::uint32_t flag4, bool flag5, bool flag6);

void Explosion::Function7e8570()
{
    if (g_threshold3275608 >= g_threshold20b6a48)
    {
        return;
    }
    void* first = Slot70();
    if (!first)
    {
        return;
    }
    void* target = field040->field098;
    if (!target)
    {
        return;
    }
    RefTarget* fresh = static_cast<RefTarget*>(Function274390(target, this, Slot70(), 0, true, false));
    RefTarget* old = field0F0;
    if (old == fresh)
    {
        return;
    }
    if (fresh)
    {
        // atomic intrusive reference count increment for the fresh owner
        _InterlockedIncrement(&fresh->refCount);
    }
    field0F0 = fresh;
    if (old)
    {
        // atomic intrusive reference count release for the previous owner
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
        {
            old->Slot01();
        }
    }
}
