// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x78d0d0 TESObjectREFR::Function78d0d0
// Adapted bodies: none
#include "TESObjectREFR_78d0d0.h"

class ScopedLock
{
public:
    explicit ScopedLock(BSReadWriteLock* a_lock) : lock(a_lock) { lock->LockForRead(); }
    ~ScopedLock()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

void TESObjectREFR::Function78d0d0()
{
    if (!this) {
        return;
    }
    SubObject* view = &sub;
    bool present;
    {
        ScopedLock guard(&view->lock);
        present = view->Function1573e0(0xA9);
    }
    if (present) {
        SmartPtr found;
        if (Function2e6710(&found)) {
            found.ptr->Function78d610(false);
        }
    }
}
