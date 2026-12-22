// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa002a0 Functiona002a0
// Adapted bodies: none.
#include "FreeFunction_a002a0.h"

// Forwards to Equip6DC5D0 when a_arg3 is non-null, otherwise invokes virtual slot 2 on a_self.
void Functiona002a0(TargetA002a0* a_self, std::uint32_t a_arg1, void* a_arg2, void* a_arg3)
{
    if (a_arg3) {
        Equip6DC5D0(g_equipMgrA002a0, a_arg2, a_arg3);
        return;
    }
    a_self->Slot02(g_infoA002a0, a_arg1, 2);
}
