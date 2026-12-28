// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type information, sibling and community names through the included headers).
// Code origin: drafted from the pinned image listing; the two side lines follow the merged unit skyrim_shared/pathfinding/Pathing_11bda50; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bb220 Pathing::Function11bb220
// CI hash: 0x11bb220 ?Function11bb220@Pathing@@QEAA_NAEAVBSPathingLocation@@0M0PEAUCheckLineOfSightFilter@BSPathing@@1@Z
// Adapted bodies: none from a community or sibling source; the way the side lines are built follows the merged unit Pathing_11bda50, and the headers name their own
// clear, side, leftFrom, leftTo, rightFrom, rightTo: GUESS(low)
#include "Pathing_11bb220.h"

// guess: checks the line of sight for a mover of some width: the middle line first, then the lines a radius to either side
// of it. Only the middle line gives the place where it ended.
bool Pathing::Function11bb220(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, BSPathingLocation& a_locationOut,
    CheckLineOfSightFilter* a_centerFilter, CheckLineOfSightFilter* a_sideFilter)
{
    AutoMemContext context(kPathingMemContext);
    bool clear = false;
    if (g_instance31ec8d8->HasLineOfSight(a_from, a_to, &a_locationOut, a_centerFilter)) {
        const NiPoint3 side = (a_to.location - a_from.location).UnitCross(g_unitZ20ced68) * a_radius;

        BSPathingLocation leftFrom(a_from.location - side, a_from);
        BSPathingLocation leftTo(a_to.location - side, a_to);
        if (g_instance31ec8d8->HasLineOfSight(leftFrom, leftTo, nullptr, a_sideFilter)) {
            BSPathingLocation rightFrom(a_from.location + side, a_from);
            BSPathingLocation rightTo(a_to.location + side, a_to);
            clear = g_instance31ec8d8->HasLineOfSight(rightFrom, rightTo, nullptr, a_sideFilter);
        }
    }
    return clear;
}
