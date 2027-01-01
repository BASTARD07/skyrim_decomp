// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the table walk, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c28f0 TESObjectCELL::EnumReferencesCloseToPointFromInterior
// Adapted bodies: TESObjectCELL::EnumReferencesCloseToPointFromInterior (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:125
// TESObjectCELL::EnumReferencesCloseToPointFromInterior: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2c28f0.h"

// The walk calls itself for the cell behind each door, with the radius that is left. The first call starts with no way out known and, when
// nobody asked to stop, goes on in the world that the nearest way out leads to.
bool TESObjectCELL::EnumReferencesCloseToPointFromInterior(TESObjectCELL* a_cell, const NiPoint3& a_origin, float a_originRadius,
    const NiPoint3& a_destination, float a_destinationRadius, ReferenceVisitor a_visit, void* a_data)
{
    if (a_cell) {
        a_cell->spinLock.Lock(0);
    }

    static VisitedCellList visited;
    static NiPoint3        exitPosition;
    static TESWorldSpace*  exitWorld = nullptr;
    static std::uint32_t   depth = 0;
    static float           exitRadius = FLT_MAX;
    bool                   stopped = false;
    if (depth == 0) {
        exitPosition = g_zeroPoint331c458;
        exitWorld = nullptr;
        exitRadius = FLT_MAX;
    }

    if (a_cell && a_visit) {
        ++depth;
        visited.AddTail(a_cell);
        BSScrapArray<TESObjectREFR*> doors;
        TeleportDoorCollector        collector = { a_origin, a_destination, a_originRadius, a_destinationRadius, exitRadius, exitWorld, exitPosition,
            a_visit, a_data, false, doors, visited };
        {
            BSSpinLockGuard guard(a_cell->spinLock);
            a_cell->references.ForEach(collector);
        }
        stopped = collector.stopped;
        exitWorld = collector.exitWorld;

        for (std::uint32_t i = 0; i < doors.size() && !stopped; ++i) {
            NiPointer<TESObjectREFR> door = doors[i];
            if (door) {
                float remaining = FLT_MAX;
                if (a_originRadius != FLT_MAX) {
                    const float distance = a_originRadius - door->Function2f40a0(a_origin);
                    if (distance < remaining) {
                        remaining = distance;
                    }
                }
                if (a_destinationRadius != FLT_MAX && a_destinationRadius != a_originRadius) {
                    const float distance = a_destinationRadius - door->Function2f40a0(a_destination);
                    if (distance < remaining) {
                        remaining = distance;
                    }
                }
                DoorTeleportData* const teleport = door->GetTeleportData();
                const NiPoint3&         arrival = teleport->GetTeleportPosition();
                if (!EnumReferencesCloseToPointFromInterior(teleport->GetTeleportCell(), arrival, remaining, a_destination, FLT_MAX, a_visit, a_data)) {
                    stopped = true;
                }
            }
        }
        --depth;
    }

    if (depth == 0) {
        visited.Clear();
        if (!stopped && exitWorld) {
            // NOTE: original counts a walk that went on outside as stopped, whatever the visitor said there; that walk gives no answer.
            exitWorld->EnumReferencesCloseToPoint(exitPosition, exitRadius, a_destination, FLT_MAX, a_visit, a_data);
            stopped = true;
        }
    }

    if (a_cell) {
        a_cell->spinLock.Unlock();
    }
    return !stopped;
}
