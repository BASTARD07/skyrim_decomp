// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7deb30 BarrierProjectile::Constructor
// Adapted bodies: none
#include "BarrierProjectile_7deb30.h"

BarrierProjectile::BarrierProjectile(void* a_arg, std::int32_t a_width)
    : Projectile(a_arg), width(static_cast<float>(a_width) * g_barrierWidthScale), collisionData()
{
    reinterpret_cast<std::uint8_t*>(this)[0x1A] = 0x45;
}
