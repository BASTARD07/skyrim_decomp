// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x9354b0 (unmapped/support/Owner9354b0_9354b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x935c20 Owner935c20::Function935c20
// CI hash: 0x935c20 ?Function935c20@Owner935c20@@SAXXZ
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h.
#include "Owner935c20_935c20.h"

#include "../../bscore/AutoMemContext.h"

// Creates a message data object, marks it with the value 0x1F and queues it, all under allocation context 0x46.
void Owner935c20::Function935c20()
{
    AutoMemContext context(0x46);
    UIMessageData935c20* data = g_uiMessageQueue935c20->CreateUIMessageData(&g_interfaceStrings935c20->dataName);
    if (data)
    {
        data->value = 0x1f;
        g_uiMessageQueue935c20->AddMessage(&g_interfaceStrings935c20->menuName, 0, data);
    }
}
