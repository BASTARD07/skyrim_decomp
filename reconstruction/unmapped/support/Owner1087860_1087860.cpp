// Source exposure: mixed (the pinned image listing; names from the included bscore/MemoryManager.h and bshavok/BhkWorldObject_1047aa0.h, labelled there; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1087860 Owner1087860::Function1087860
// CI hash: 0x1087860 ?Function1087860@Owner1087860@@SAPEAVSimplePhantom1087860@@XZ
// Adapted bodies: none.
#include "Owner1087860_1087860.h"

#include "../../bscore/AutoMemContext.h"

// Builds one object under allocation context 0x34.
SimplePhantom1087860* Owner1087860::Function1087860()
{
    AutoMemContext context(0x34);
    return new SimplePhantom1087860();
}
