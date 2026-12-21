// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x63f130 PersistentFormManager::Function63f130
// Adapted bodies: none
#include "PersistentFormManager_63f130.h"

// Acquires the persistent form manager lock and creates or looks up a weapon enchantment form.
void* PersistentFormManager::Function63f130(void* a_effects)
{
    SpinLockGuard_63f130 guard(managerLock);
    return weaponEnchantments.CreateOrFind(a_effects, &CreateEnchantmentCallback_63f130, true);
}
