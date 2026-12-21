// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14d60 Functione14d60
// CI hash: 0xe14d60 ?Functione14d60@@YAXPEAUHoste14d60@@@Z
// Adapted bodies: none
// Functione14d60, Hoste14d60, Innere14d60, Interfacee14d60, inner8, iface18, unk00: GUESS(low) STANDIN
#include "FreeFunction_e14d60.h"

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functione14d60(Hoste14d60* a_host)
{
    a_host->inner8->iface18.Slot02();
}
