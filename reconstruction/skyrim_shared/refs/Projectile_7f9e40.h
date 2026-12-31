// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Projectile, Projectile::sub_14074BCD0, Projectile::QueueModelLoads: CRASHLOGGER_PDB(59818@2026.10.24)
// g_unk1421A36D0, Function7f7ab0: GUESS(low); unnamed global, callee
// flags1D6: GUESS(low); byte within the flag word in skyrim_shared/refs/Projectile_7e1e60.h
#pragma once

#include "Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>

extern void* g_unk1421A36D0;

// Function7f7ab0: GUESS(low); unnamed callee that takes the global and the projectile
void Function7f7ab0(void* a_global, Projectile* a_obj);
