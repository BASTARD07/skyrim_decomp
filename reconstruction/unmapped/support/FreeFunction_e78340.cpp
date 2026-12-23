// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe78340 Functione78340
// Adapted bodies: none
#include "FreeFunction_e78340.h"

// Runs destructor cleanup on self, frees storage via g_allocator_e78340 or Free_1177a80 when bit 0 of flags is set, and returns self.
Object_e78340* Functione78340(Object_e78340* self, std::uint32_t flags)
{
    // NOTE: original function dereferences self and g_allocator_e78340 (when (flags & 5) == 1) without null checks.
    self->vtable = g_vtableDerived_e78340;
    Release_e2b2b0(self->ptrF8);
    Release_e2b2b0(self->ptrF0);
    Destroy160_e78250(&self->mem160);
    Destroy130_e25150(&self->mem148);
    Destroy130_e25150(&self->mem130);
    Destroy100_e25070(&self->mem118);
    Destroy100_e25070(&self->mem100);
    Destroy20_e254e0(&self->mem20);
    self->vtable = g_vtableBase_e78340;

    if ((flags & 1u) != 0) {
        if ((flags & 4u) == 0) {
            g_allocator_e78340->Vfunc12(self);
        } else {
            Free_1177a80(self, sizeof(Object_e78340));
        }
    }

    return self;
}
