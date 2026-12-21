// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15c5530 Function15c5530
// CI hash: 0x15c5530 ?Function15c5530@@YAXPEAUHost15c5530@@@Z
// Adapted bodies: none
// Function15c5530, Host15c5530, Mid15c5530, Interface15c5530, mid70, iface8, unk00: GUESS(low) STANDIN
#include "FreeFunction_15c5530.h"

// Dispatches a virtual slot with true through two nested pointer members.
void Function15c5530(Host15c5530* a_host)
{
    a_host->mid70->iface8->Slot006(true);
}
