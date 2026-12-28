// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf9430 Manager_cf9430::~Manager_cf9430
// Adapted bodies: none
#include "FreeFunction_cf9430.h"

// Tears down global input singletons, shuts down and deletes all six registered devices, and finalizes the manager.
Manager_cf9430::~Manager_cf9430()
{
    g_ptr_3210e30 = nullptr;
    if (g_sub_325a7d8 != nullptr) {
        g_sub_325a7d8->~Sub_cf9430();
        g_sub_325a7d8 = nullptr;
    }

    for (std::uint32_t i = 0u; i < 6u; ++i) {
        if (devices60[i] != nullptr) {
            devices60[i]->Shutdown_03();
            delete devices60[i];
            devices60[i] = nullptr;
        }
    }

    if (g_other_32309d0 != nullptr) {
        g_other_32309d0->Shutdown_cfadd0();
        g_other_32309d0 = nullptr;
    }
}
