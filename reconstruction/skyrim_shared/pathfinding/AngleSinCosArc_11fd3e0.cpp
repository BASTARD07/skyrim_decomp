// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing, on the angle types of this repository.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_f2_mnipoint3ops.cpp:9 (the name WithinRange only)
// Adapted bodies: none.
// AngleSinCosArc, WithinRange, Start, End, Dir, AngleSinCos, Counterclockwise: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_angle, start, end: GUESS(low)
// 0x11fd3e0 AngleSinCosArc::WithinRange
// CI hash: 0x11fd3e0 ?WithinRange@AngleSinCosArc@@QEBA_NAEBUAngleSinCos@@@Z
#include "AngleSinCosArc_123f8c0.h"

// Whether an angle lies on the arc.
bool AngleSinCosArc::WithinRange(const AngleSinCos& a_angle) const
{
    const AngleSinCos& start = Dir == Counterclockwise ? Start : End;
    const AngleSinCos& end = Dir == Counterclockwise ? End : Start;
    return a_angle - start <= end - start;
}
