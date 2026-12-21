// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x9354b0 (unmapped/support/Owner9354b0_9354b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x935cc0 Owner935cc0::Function935cc0
// CI hash: 0x935cc0 ?Function935cc0@Owner935cc0@@SAXXZ
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h.
#include "Owner935cc0_935cc0.h"

#include "../../bscore/AutoMemContext.h"

// Creates a message data object, marks it with the value 0x21 and queues it, all under allocation context 0x46.
void Owner935cc0::Function935cc0()
{
    AutoMemContext context(0x46);
    UIMessageData935cc0* data = g_uiMessageQueue935cc0->CreateUIMessageData(&g_interfaceStrings935cc0->dataName);
    if (data)
    {
        data->value = 0x21;
        g_uiMessageQueue935cc0->AddMessage(&g_interfaceStrings935cc0->menuName, 0, data);
    }
}
