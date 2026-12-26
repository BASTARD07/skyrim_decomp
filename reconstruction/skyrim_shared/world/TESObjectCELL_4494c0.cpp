// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4494c0 TESObjectCELL::Function4494c0
// CI hash: 0x4494c0 ?Function4494c0@TESObjectCELL@@QEAAPEAVBGSAIWorldLocationInteriorCell@@XZ
// Adapted bodies: none
#include "TESObjectCELL_4494c0.h"

// Makes a new location, sets this cell in it and hands its point to Function2c36c0 with a zero vector, by guess a normal.
BGSAIWorldLocationInteriorCell* TESObjectCELL::Function4494c0()
{
    BGSAIWorldLocationInteriorCell* location =
        static_cast<BGSAIWorldLocationInteriorCell*>(g_interiorCellCreator_31e7780->Create());
    location->cell = this;
    NiPoint3 normal(0.0f, 0.0f, 0.0f);
    Function2c36c0(&location->point, &normal);
    return location;
}
