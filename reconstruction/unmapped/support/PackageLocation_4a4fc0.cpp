// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageLocation_4a4fc0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a4fc0 PackageLocation::IsAtLocation
// CI hash: 0x4a4fc0 ?IsAtLocation@PackageLocation@@QEAA_NPEAVActor@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_f5.cpp:8
// Adapted bodies: PackageLocation::IsAtLocation, from src/f4staging/f4blk_140720000_8_f5.cpp (0x1407283a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageLocation_4a4fc0.h"

// Tells whether an actor stands within a radius of this location.
bool PackageLocation::IsAtLocation(Actor* a_actor, std::uint32_t a_radius)
{
    bool           atLocation = false;
    TESObjectCELL* actorCell = a_actor->parentCell;
    switch (locType) {
    case kNearReference: {
        ObjectRefHandlePtr target(GetLocRefHandle());
        if (target && a_actor->GetDistanceBetweenSquared(target.get(), false, false) <= static_cast<float>(a_radius * a_radius)) {
            atLocation = true;
        }
    } break;
    case kNearLinkedReference: {
        NiPointer<TESObjectREFR> target(a_actor->GetLinkedRef(Function4a3690()));
        if (target && a_actor->GetDistanceBetweenSquared(target.get(), false, false) <= static_cast<float>(a_radius * a_radius)) {
            atLocation = true;
        }
    } break;
    case kNearPackageStartLocation: {
        TESObjectCELL* cell = a_actor->Function303b30();
        TESWorldSpace* world = a_actor->Function303b00();
        // NOTE: original clears the worldspace also without a start cell, so nothing is left to compare and the location cannot match then.
        if (!cell || (actorCell && actorCell->IsInteriorCell())) {
            world = nullptr;
        } else {
            cell = nullptr;
        }
        float radius = static_cast<float>(a_radius);
        if (radius <= g_fAIDistanceRadiusMinLocation.data.f) {
            radius = g_fAIDistanceRadiusMinLocation.data.f;
        }
        if ((cell && cell == actorCell) || (world && world == a_actor->GetWorldSpace())) {
            if (a_actor->DistanceSquaredTo(&a_actor->Function303b60()) <= radius * radius) {
                atLocation = true;
            }
        }
    } break;
    case kNearEditorLocation: {
        NiPoint3 position(g_pointOrigin331c458);
        NiPoint3 angle(g_pointOrigin331c458);
        TESForm* form = nullptr;
        if (a_actor->GetEditorLocation2(position, angle, form, nullptr) && form) {
            TESObjectCELL* cell = nullptr;
            TESWorldSpace* world = nullptr;
            if (form->GetFormType() == FormType::Cell && actorCell && actorCell->IsInteriorCell()) {
                cell = static_cast<TESObjectCELL*>(form);
            } else {
                // NOTE: original takes every other location form as a worldspace here, also a cell when the actor is outdoors.
                world = static_cast<TESWorldSpace*>(form);
            }
            float radius = static_cast<float>(a_radius);
            if (radius <= g_fAIDistanceRadiusMinLocation.data.f) {
                radius = g_fAIDistanceRadiusMinLocation.data.f;
            }
            if ((cell && cell == actorCell) || (world && world == a_actor->GetWorldSpace())) {
                if (a_actor->DistanceSquaredTo(&position) <= radius * radius) {
                    atLocation = true;
                }
            }
        }
    } break;
    case kInCell: {
        TESObjectCELL* cell = static_cast<TESObjectCELL*>(Function4a35f0());
        if (cell && actorCell == cell) {
            atLocation = true;
        }
    } break;
    case kNearSelf:
        atLocation = true;
        break;
    }
    return atLocation;
}
