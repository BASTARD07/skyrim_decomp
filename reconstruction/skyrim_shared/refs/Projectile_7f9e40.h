// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Projectile, Projectile::sub_14074BCD0, Projectile::QueueModelLoads: CRASHLOGGER_PDB(59818@2026.10.24)
// g_projectileManager21a36d0: GUESS(low); the name other units use for this global
// Projectile::Manager: from skyrim_shared/refs/Projectile_7e1e60.h, labelled there
// flags1D6: GUESS(low); byte within the flag word in skyrim_shared/refs/Projectile_7e1e60.h
#pragma once

#include "Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>

extern Projectile::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0
