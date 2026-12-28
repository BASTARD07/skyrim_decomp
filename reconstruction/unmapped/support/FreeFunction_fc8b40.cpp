// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc8b40 Functionfc8b40
// Adapted bodies: none.
#include "FreeFunction_fc8b40.h"

// Lazily constructs the global singleton instance in static storage, binds a handle, and registers it.
void Functionfc8b40()
{
    void* handle;
    InitHandle_ece4c0(&handle, 0u);
    if (!g_instance_219dee8) {
        g_instance_219dee8 = new (g_storage_331f5b0) Singleton_fc8b40();
    }
    g_instance_219dee8->unk230 = handle;
    Register_ece7f0(g_id_331f59c, g_instance_219dee8);
}
