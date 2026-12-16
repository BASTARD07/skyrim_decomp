// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout consulted for context only, no names taken from it; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IExplosionFactory, IExplosionFactory::UnregisterFactory: CRASHLOGGER_PDB(59818@2026.10.24)
// g_explosionFactories, g_explosionFactoriesInitialized: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class IExplosionFactory
{
public:
    static void UnregisterFactory(unsigned char a_type);  // compared: 0x7e35d0
};

extern IExplosionFactory* g_explosionFactories[2];
extern bool g_explosionFactoriesInitialized;
