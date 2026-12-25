// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10508e0 Manager_10508e0::Function10508e0
#include "FreeFunction_10508e0.h"

// Locks the manager, allocates and initializes a new per-thread object under memory context 0x2F if below capacity, and records the thread id.
void Manager_10508e0::Function10508e0()
{
    CriticalSectionGuard_10508e0 lock(&cs);
    if (count < 16) {
        AutoMemContext memCtx(0x2Fu);
        Slot_10508e0&  slot = slots[count];
        slot.obj = new Obj_10508e0(&g_cfg_10508e0, 0x5000u, true, 3u);
        InitObj_10508e0(slot.obj);
        slot.threadId = GetCurrentThreadId();
        ++count;
    }
}
