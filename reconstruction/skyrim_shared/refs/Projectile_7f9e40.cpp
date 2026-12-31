// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7f9e40 Projectile::sub_14074BCD0
// CI hash: 0x7f9e40 ?sub_14074BCD0@Projectile@@QEAAXXZ
// Adapted bodies: none
#include "Projectile_7f9e40.h"

// Queues the model loads once per projectile: while bit 0 of flags1D6 is clear, it runs
// the manager call, queues the loads, then sets bit 16 of flags so later calls do nothing.
void Projectile::sub_14074BCD0()
{
    if ((flags1D6 & 1) == 0) {
        g_projectileManager21a36d0->Function7f7ab0(this);
        QueueModelLoads();
        flags |= 0x10000;
    }
}
