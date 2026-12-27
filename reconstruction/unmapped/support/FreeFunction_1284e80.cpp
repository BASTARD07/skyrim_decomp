// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1284e80 Function1284e80
// CI hash: 0x1284e80 ?Function1284e80@@YAXPEAUOwner1284e80@@@Z
// Adapted bodies: none
// a_self, guard: GUESS(low)
#include "FreeFunction_1284e80.h"

// Invokes the target cleanup virtual slot under the mutex, clears the target pointer, and releases the mutex.
void Function1284e80(Owner1284e80* a_self)
{
    if (a_self->mutex != nullptr) {
        {
            ScopedMutex1284e80 guard(a_self->mutex);
            if (a_self->target != nullptr) {
                a_self->target->Slot04();
            }
            a_self->target = nullptr;
        }
        ReleaseRefMutex1284e80(a_self->mutex);
        a_self->mutex = nullptr;
    }
}
