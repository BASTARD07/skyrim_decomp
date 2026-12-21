// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x9354b0 Owner9354b0::Function9354b0
// CI hash: 0x9354b0 ?Function9354b0@Owner9354b0@@SAXXZ
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h.
#include "Owner9354b0_9354b0.h"

#include "../../bscore/AutoMemContext.h"

// Creates a message data object, marks it with the value 0x0D and queues it, all under allocation context 0x46.
void Owner9354b0::Function9354b0()
{
    AutoMemContext context(0x46);
    UIMessageData9354b0* data = g_uiMessageQueue9354b0->CreateUIMessageData(&g_interfaceStrings9354b0->dataName);
    if (data)
    {
        data->value = 0xd;
        g_uiMessageQueue9354b0->AddMessage(&g_interfaceStrings9354b0->menuName, 0, data);
    }
}
