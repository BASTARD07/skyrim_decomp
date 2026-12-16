// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout consulted for context only, no names taken from it; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e35d0 IExplosionFactory::UnregisterFactory
// Adapted bodies: none
#include "IExplosionFactory_7e35d0.h"
#include <cstring>

// Initialize the registry on first use and remove the selected factory if the index is valid.
void IExplosionFactory::UnregisterFactory(unsigned char a_type)
{
    if (!g_explosionFactoriesInitialized)
    {
        std::memset(g_explosionFactories, 0, sizeof(g_explosionFactories));
        g_explosionFactoriesInitialized = true;
    }
    if (a_type < 2) {
        g_explosionFactories[a_type] = nullptr;
    }
}
