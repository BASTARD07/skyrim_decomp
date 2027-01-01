// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the ground search, the box of the area, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4025e0 LoadedAreaBound::FindWarpLocation
// Adapted bodies: LoadedAreaBound::FindWarpLocation (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140638900.cpp:78
// LoadedAreaBound::FindWarpLocation: SYMBOLS(tesv-2013-map)
#include "LoadedAreaBound_4025e0.h"

// Finds a place inside the area for a body that left it. The ground under the body comes first; then the place where its reference
// started, if that is loaded; if neither lies within the walls, a ground point of the current cell.
void LoadedAreaBound::FindWarpLocation(TESObjectREFR* a_ref, const NiPoint3& a_currentLocation, NiPoint3& a_warpLocation)
{
    TESObjectCELL* cell = cachedCell;
    TESForm*       worldOrCell = nullptr;
    Actor*         actor = nullptr;
    if (a_ref && a_ref->formType == kActorForm) {
        actor = static_cast<Actor*>(a_ref);
    }

    NiPoint3 location(a_currentLocation);
    NiPoint3 rotation(0.0f, 0.0f, 0.0f);
    bool     found = false;
    float    groundHeight;
    if (a_ref && g_pathing31df208->Function4da580(location, cell, cell->IsInteriorCell() ? nullptr : cell->worldSpace, groundHeight)) {
        location.z = groundHeight;
        a_warpLocation = location;
        found = true;
    } else if (actor) {
        if (actor->GetEditorInteriorCell() == cachedCell) {
            a_warpLocation = actor->GetEditorLocCoord();
            found = true;
        }
    } else if (a_ref && a_ref->GetEditorLocation2(location, rotation, worldOrCell, nullptr)) {
        TESObjectCELL* editorCell = g_tes32303b8->GetCell(location);
        if (editorCell && editorCell->cellState == TESObjectCELL::kAttached) {
            a_warpLocation = location;
            found = true;
        }
    }

    if (found) {
        hkVector4 point;
        point.quad.m128_f32[0] = a_warpLocation.x * kHavokScale;
        point.quad.m128_f32[1] = a_warpLocation.y * kHavokScale;
        point.quad.m128_f32[2] = a_warpLocation.z * kHavokScale;
        point.quad.m128_f32[3] = 0.0f;

        hkAabb bounds;
        bounds.SetEmpty();
        bounds.IncludePoint(phantoms[kMinPhantom]->GetPhantom()->aabb.max);
        bounds.IncludePoint(phantoms[kMaxPhantom]->GetPhantom()->aabb.min);
        found = bounds.ContainsPoint(point);
    }
    if (!found) {
        cell->GetGroundPoint(a_warpLocation, rotation, false);
    }
}
