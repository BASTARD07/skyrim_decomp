// Source exposure: binary-analysis (the pinned image listing); CrashLogger PDB names through the included shared header.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xc7ba40 hkpSymmetricAgentFlipCollector::`scalar deleting destructor'
// CI hash: 0xc7ba40 ??_GhkpSymmetricAgentFlipCollector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkpSymmetricAgentFlipCollector_c7ba40.h"

// emission helper, not compared: defined so that the compiler emits the vftable and, beside it, the deleting destructor.
hkpSymmetricAgentFlipCollector::hkpSymmetricAgentFlipCollector()
{
}
