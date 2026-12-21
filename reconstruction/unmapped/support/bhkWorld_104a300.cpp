// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104a300 bhkWorld::ExecuteWithWriteLock
// Adapted bodies: none
#include "bhkWorld_104a300.h"

// Acquires the world write lock when available and executes the underlying world operation on the target object.
void bhkWorld::ExecuteWithWriteLock(void* a_arg)
{
    WorldEntityTarget* target = GetWorldObj();
    if (target != nullptr)
    {
        WorldWriteLockGuard guard(this, 1u);
        InvokeWorldOp(target, a_arg);
    }
}
