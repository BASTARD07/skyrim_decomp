// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; sibling symbol map through merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_o2.cpp:676
// 0x80e900 CombatAreaRadius::CheckStraightLine
// Adapted bodies: CombatAreaRadius::CheckStraightLine from the cited sibling body CombatAreaShape::CheckStraightLine (CC0-1.0). Changes: the area is a sphere, and the line is filled in by a call.
#include "CombatAreaRadius_80e900.h"

// True when the end of a line lies in the area. Else the end is drawn back to where the line leaves the area, or to its start.
bool CombatAreaRadius::CheckStraightLine(const NiPoint3& arStart, NiPoint3& arEnd) const
{
    const bool inside = CheckLocation(arEnd, 0.0f);
    if (!inside) {
        const NiPoint3 direction = arEnd - arStart;
        float          crossings[2];  // where the line enters the sphere and where it leaves
        if (CombatMathUtilities::CalculateIntersection(CombatMathUtilities::LineSegment(arStart, direction),
                CombatMathUtilities::Sphere(center, radius), crossings[0], crossings[1])) {
            arEnd = arStart + direction * crossings[1];
        } else {
            arEnd = arStart;
        }
    }
    return inside;
}
