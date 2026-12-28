// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and run-time type information through the header).
// Code origin: drafted from the pinned image listing and then reworked after the cited sibling, whose version of this function has the same steps; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the default floating-point model calls the library sine, cosine and square root separately instead of combining or inlining them.
// 0x11bd0e0 Pathing::ComputeInitialTangentForActor
// CI hash: 0x11bd0e0 ?ComputeInitialTangentForActor@Pathing@@QEAA?AUNiPoint3@@MAEBVBSPathingLocation@@0M@Z
// Adapted bodies: ComputeInitialTangentForActor is adapted from the sibling source below, which has the same steps (CC0-1.0); the header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_0_f2.cpp:142
// heading, start, startPoint, target, startHit, delta, side, point, leftFrom, leftTo, rightFrom, rightTo, end, endPoint, endHit, leftBack, leftAhead, rightBack, rightAhead, distance, facing: GUESS(low)
#include "Pathing_11bd0e0.h"

// Looks along the heading for the furthest point that an actor of this radius can reach, and gives the way there if that
// point can also be seen from the next location of the path. The result is zero when it cannot, or when the next location
// lies behind the actor.
NiPoint3 Pathing::ComputeInitialTangentForActor(float a_heading, const BSPathingLocation& a_from, const BSPathingLocation& a_to, float a_radius)
{
    AutoMemContext context(kPathingMemContext);
    const NiPoint3 heading = HeadingToDirection(a_heading);

    BSPathingLocation start(a_from);
    const NiPoint3 startPoint(start.location.x, start.location.y, start.location.z);
    NiPoint3 target = startPoint + kProbeDistance * heading;
    BSPathingLocation startHit;
    if (!Function11bae60(start, target, &startHit, nullptr)) {
        target = startHit.location;
    }

    const NiPoint3 delta = target - startPoint;
    const NiPoint3 side = delta.UnitCross(g_unitZ20ced68) * a_radius;

    NiPoint3 point = startPoint - side;
    BSPathingLocation leftFrom(point, start);
    BSPathingLocation leftTo(target - side, start);
    if (!CheckLineOfSight(leftFrom, leftTo, &startHit)) {
        if (SquaredLength(startHit.location - leftFrom.location) < delta.SqrLength()) {
            target = startHit.location;
        }
    }

    point = startPoint + side;
    BSPathingLocation rightFrom(point, start);
    BSPathingLocation rightTo(target + side, start);
    if (!CheckLineOfSight(rightFrom, rightTo, &startHit)) {
        if (SquaredLength(startHit.location - rightFrom.location) < delta.SqrLength()) {
            target = startHit.location;
        }
    }

    // Stay clear of what ended the line of sight.
    target -= kBackOffFactor * (a_radius * heading);

    BSPathingLocation end(a_to);
    NiPoint3 endPoint;
    endPoint = end.GetPoint();
    BSPathingLocation endHit;
    if (!Function11bae60(end, target, &endHit, nullptr)) {
        return g_zeroPoint331c458;
    }

    BSPathingLocation leftBack(endPoint - side, end);
    point = target - side;
    BSPathingLocation leftAhead(point, end);
    if (!CheckLineOfSight(leftBack, leftAhead, &endHit)) {
        return g_zeroPoint331c458;
    }

    BSPathingLocation rightBack(endPoint + side, end);
    point = target + side;
    BSPathingLocation rightAhead(point, end);
    if (!CheckLineOfSight(rightBack, rightAhead, &endHit)) {
        return g_zeroPoint331c458;
    }

    point = endPoint - startPoint;
    const float distance = point.Unitize();
    const float facing = GetFacing(heading, point);
    if (facing < kMinFacing) {
        return g_zeroPoint331c458;
    }
    if (facing < 0.0f && distance < kMinBehindDistance) {
        return g_zeroPoint331c458;
    }
    return target - startPoint;
}
