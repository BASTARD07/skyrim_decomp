// Source exposure: mixed (the pinned image listing; names from the included bscore/MemoryManager.h and bshavok/BhkWorldObject_1047aa0.h, whose own labels cite community declarations; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1087860 (unmapped/support/Owner1087860_1087860): source copied, names replaced by placeholders.
// 0x1096440 Owner1096440::Function1096440
// CI hash: 0x1096440 ?Function1096440@Owner1096440@@SAPEAVSimplePhantom1096440@@XZ
// Adapted bodies: none.
#include "Owner1096440_1096440.h"

#include "../../bscore/AutoMemContext.h"

// Builds one object under allocation context 0x34.
SimplePhantom1096440* Owner1096440::Function1096440()
{
    AutoMemContext context(0x34);
    return new SimplePhantom1096440();
}
