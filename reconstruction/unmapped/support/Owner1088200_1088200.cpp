// Source exposure: mixed (the pinned image listing; names from the included bscore/MemoryManager.h and bshavok/BhkWorldObject_1047aa0.h, whose own labels cite community declarations; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1087860 (unmapped/support/Owner1087860_1087860): source copied, names replaced by placeholders.
// 0x1088200 Owner1088200::Function1088200
// CI hash: 0x1088200 ?Function1088200@Owner1088200@@SAPEAVSimplePhantom1088200@@XZ
// Adapted bodies: none.
#include "Owner1088200_1088200.h"

#include "../../bscore/AutoMemContext.h"

// Builds one object under allocation context 0x34.
SimplePhantom1088200* Owner1088200::Function1088200()
{
    AutoMemContext context(0x34);
    return new SimplePhantom1088200();
}
