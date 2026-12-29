// Source exposure: mixed (community headers; symbol file names of a sibling build; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10481e0 SetProperty10481e0
#include "FreeFunction_10481e0.h"

// Replaces the property of an object under a key; without a value the property is only removed.
void SetProperty10481e0(hkpWorldObject* a_body, void* a_value, std::uint32_t a_key)
{
    const std::uint32_t key = a_key ? a_key : kDefaultPropertyKey;
    if (a_body && a_body->hasProperty(key)) {
        const WorldLock lock(a_body->world, WorldLockMode::kWrite);
        a_body->removeProperty(key);
    }
    if (a_value && a_body) {
        const WorldLock lock(a_body->world, WorldLockMode::kWrite);
        a_body->AddProperty(key, a_value);
    }
}
