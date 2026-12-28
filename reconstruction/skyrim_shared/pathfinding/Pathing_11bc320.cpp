// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and run-time type information through the header).
// Code origin: drafted from the pinned image listing, then compared with the cited sibling, whose version of this function has the same steps; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the default floating-point model calls the library square root instead of inlining it.
// 0x11bc320 Pathing::CheckCastSphere
// CI hash: 0x11bc320 ?CheckCastSphere@Pathing@@QEAA_NAEAVBSPathingLocation@@MAEBUNiPoint3@@@Z
// Adapted bodies: CheckCastSphere is treated as adapted from the sibling source below, which has the same steps (CC0-1.0); the headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:71
#include "Pathing_11bc320.h"

// A sphere can move when it fits at both ends and the way is free along its middle and along both of its sides.
bool Pathing::CheckCastSphere(BSPathingLocation& a_from, float a_radius, const NiPoint3& a_delta)
{
    AutoMemContext context(kPathingMemContext);
    BSPathingLocation end(a_from.location + a_delta, a_from);
    if (!CheckSphere(a_from, a_radius) || !CheckLineOfSight(a_from, end)) {
        return false;
    }

    const NiPoint3 side = UnitCross(end.location - a_from.location, g_unitZ20ced68) * a_radius;

    BSPathingLocation leftFrom(a_from.location - side, a_from);
    BSPathingLocation leftTo(end.location - side, end);
    if (!CheckLineOfSight(leftFrom, leftTo)) {
        return false;
    }

    BSPathingLocation rightFrom(a_from.location + side, a_from);
    BSPathingLocation rightTo(end.location + side, end);
    return CheckLineOfSight(rightFrom, rightTo) && CheckSphere(end, a_radius);
}
