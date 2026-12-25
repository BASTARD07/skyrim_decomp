// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h; the merged units skyrim/ai/PackageLocation_4a35f0.h and skyrim/ai/PackageLocation_4a3690.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below; the two bodies are those of the merged units.
// Setting, Setting::Data, Setting::Data::f, Setting::data, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_fAIDistanceRadiusMinLocation: GUESS(low); after the setting's own name text in the image
// PackageLocation::Function4a35f0, PackageLocation::Function4a3690: GUESS(low); declared in PackageLocation_4a4c30.h, named as in the merged units
// PackageLocation::IsAtLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in PackageLocation_4a4c30.h
// a_actor, a_radius, actorCell, atLocation, cell, form, radius, world: GUESS(low) STANDIN; placeholder names
// NiPoint3, Cell, TESForm, GetFormType, parentCell, GetLinkedRef, GetDistanceBetweenSquared, Function303b30, GetWorldSpace, GetEditorLocation2, Function303b60, DistanceSquaredTo, Function303b00, IsInteriorCell, BGSKeyword, TESObjectCELL, g_pointOrigin331c458, ObjectRefHandlePtr, FormType, TESWorldSpace, TESObjectREFR, Actor: from unmapped/support/PackageLocation_4a4c30.h, labelled there
#pragma once

#include <cstdint>

#include "PackageLocation_4a4c30.h"

// A setting that the game reads from its configuration.
class Setting
{
public:
    union Data
    {
        float f;
    };

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The smallest radius that counts for a location.
extern Setting g_fAIDistanceRadiusMinLocation;

// Returns the cell of a location inside one, or nothing for other kinds of location.
inline void* PackageLocation::Function4a35f0()
{
    return locType == kInCell ? object : nullptr;
}

// Returns the keyword of a location near a linked reference, or nothing for other kinds of location.
inline BGSKeyword* PackageLocation::Function4a3690() const
{
    return locType == kNearLinkedReference ? keyword : nullptr;
}
