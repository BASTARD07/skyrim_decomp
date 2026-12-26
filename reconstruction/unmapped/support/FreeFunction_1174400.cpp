// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1174400 Function1174400
// Adapted bodies: none
#include "FreeFunction_1174400.h"

// Lazily constructs the global resource singleton in static storage, binds the root location, and registers two slots.
void Function1174400()
{
    Location_1174400* loc = nullptr;
    GetLocation_ece4c0(loc, false);

    Singleton_1174400* instance = g_instance_333bd10;
    if (instance == nullptr) {
        instance = new (g_storage_333bd20) Singleton_1174400();
        g_instance_333bd10 = instance;
    }

    instance->inner.location = loc;
    Register_ece7f0(g_slotIdA_333bcf4, g_instance_333bd10);
    Register_ece7f0(g_slotIdB_333bd04, g_instance_333bd10);
}
