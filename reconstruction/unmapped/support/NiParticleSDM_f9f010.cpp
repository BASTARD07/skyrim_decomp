// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf9f010 NiParticleSDM::Shutdown
// CI hash: 0xf9f010 ?Shutdown@NiParticleSDM@@SAXXZ
// Adapted bodies: none.
#include "NiParticleSDM_f9f010.h"

// Clear the initialization guard before removing each particle type from the registry.
void NiParticleSDM::Shutdown()
{
    if (!g_NiParticleSDM_Initialized) {
        return;
    }

    g_NiParticleSDM_Initialized = false;
    NiParticleSDM_Unregister(g_NiParticleSDM_Type01);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type02);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type03);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type04);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type05);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type06);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type07);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type08);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type09);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type10);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type11);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type12);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type13);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type14);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type15);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type16);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type17);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type18);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type19);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type20);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type21);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type22);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type23);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type24);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type25);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type26);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type27);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type28);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type29);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type30);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type31);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type32);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type33);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type34);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type35);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type36);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type37);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type38);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type39);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type40);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type41);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type42);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type43);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type44);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type45);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type46);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type47);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type48);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type49);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type50);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type51);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type52);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type53);
    NiParticleSDM_Unregister(g_NiParticleSDM_Type54);
}
