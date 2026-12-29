// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the range move is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1344ff0 std::_Move_unchecked<Element1344ff0*>
// CI hash: 0x1344ff0 ??$_Move_unchecked@PEAUElement1344ff0@@PEAU1@@std@@YAPEAUElement1344ff0@@PEAU1@00@Z
// Adapted bodies: none in this unit; the move assignment follows the move constructor of CopyableText1344a70 in Element1344a70.h (CC0-1.0, merged unit of this project).
#include "Element1344ff0.h"

#include <algorithm>

// Moves a range of items onto items that exist already, and returns the end there. A caller erases one item of a list this way.
template Element1344ff0* std::_Move_unchecked(Element1344ff0*, Element1344ff0*, Element1344ff0*);
