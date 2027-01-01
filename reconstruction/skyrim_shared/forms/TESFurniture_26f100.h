// Source exposure: mixed (the pinned image listing; community declarations; the merged unit TESFurniture_26ea40.h, with the sibling sources and the permitted sibling game code it names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// EntryProperties, EntryProperties::kFront, EntryProperties::kBehind, EntryProperties::kRight, EntryProperties::kLeft, EntryProperties::kUp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there as bits of the upper half of the word
// TESFurniture_26f100, TESFurniture_26f100::Function26f100, TESFurniture_26f100::IsSideOpen, a_marker, a_entryPoint, a_side, result, open: GUESS(low)
// TESFurniture, BSFurnitureMarker: from TESFurniture_26ea40.h, labelled there
#pragma once

#include <cstdint>

#include "TESFurniture_26ea40.h"

// The sides a piece of furniture can be entered from, as bits of a marker's flags.
enum EntryProperties : std::uint32_t
{
    kFront = 1 << 16,
    kBehind = 1 << 17,
    kRight = 1 << 18,
    kLeft = 1 << 19,
    kUp = 1 << 20
};

// The merged TESFurniture does not declare this method.
class TESFurniture_26f100 : public TESFurniture
{
public:
    // Whether the marker offers a side that the furniture has not disabled for the entry point.
    bool IsSideOpen(const BSFurnitureMarker& a_marker, std::uint32_t a_entryPoint, const std::uint32_t& a_side) const
    {
        bool open = (a_marker.uiFlags & a_side) != 0;
        if (open && (GetEntryPointFlags(a_entryPoint) & a_side)) {
            open = false;
        }
        return open;
    }

    std::uint32_t Function26f100(const BSFurnitureMarker& a_marker, std::uint32_t a_entryPoint) const;  // compared: 0x26f100
};
