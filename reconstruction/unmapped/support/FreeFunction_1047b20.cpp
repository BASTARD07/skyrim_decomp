// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1047b20 Function1047b20
// Adapted bodies: none
#include "FreeFunction_1047b20.h"

// Acquires the owner's lock guard when target is non-null and returns the address of target->data20.
void* Function1047b20(Owner1047b20* a_self)
{
    TargetObj1047b20* target = a_self->target;
    if (target != nullptr)
    {
        LockGuard1047b20 guard(a_self->GetLockOwner());
        return &target->data20;
    }
    return nullptr;
}
