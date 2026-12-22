// Source exposure: mixed (the pinned image listing; the FO4 PDB symbol name AutoMemContext through bscore/AutoMemContext.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x11f3c60 Owner11f3c60::Function11f3c60
// Adapted bodies: none.
// CI hash: 0x11f3c60 ?Function11f3c60@Owner11f3c60@@QEAAXXZ
#include "Owner11f3c60_11f3c60.h"
#include "../../bscore/AutoMemContext.h"

// Switches the allocation context to 0x4e for the length of the call on the held target.
void Owner11f3c60::Function11f3c60()
{
    AutoMemContext context(0x4e);
    target->Callee11f6330();
}