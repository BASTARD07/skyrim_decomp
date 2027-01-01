// Source exposure: mixed (the pinned image listing; community declarations; the merged unit TESFurniture_26ea40.h, with the sibling sources and the permitted sibling game code it names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26f100 TESFurniture_26f100::Function26f100
// Adapted bodies: none
#include "TESFurniture_26f100.h"

// Returns the sides that the marker offers and that the furniture has not disabled for the entry point.
std::uint32_t TESFurniture_26f100::Function26f100(const BSFurnitureMarker& a_marker, std::uint32_t a_entryPoint) const
{
    std::uint32_t result = 0;
    if (IsSideOpen(a_marker, a_entryPoint, kFront)) {
        result |= kFront;
    }
    if (IsSideOpen(a_marker, a_entryPoint, kBehind)) {
        result |= kBehind;
    }
    if (IsSideOpen(a_marker, a_entryPoint, kRight)) {
        result |= kRight;
    }
    if (IsSideOpen(a_marker, a_entryPoint, kLeft)) {
        result |= kLeft;
    }
    if (IsSideOpen(a_marker, a_entryPoint, kUp)) {
        result |= kUp;
    }
    return result;
}
