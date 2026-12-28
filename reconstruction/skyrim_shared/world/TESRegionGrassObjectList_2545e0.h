// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; the merged bscore/BSSimpleList_254e90.h through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TESRegionGrassObjectList, TESRegionGrassObject: EXE_RTTI STANDIN; the table that the destructor stores names both
// TESRegionGrassObjectList::~TESRegionGrassObjectList: CRASHLOGGER_PDB(59818@2026.10.24); the names of the constructor and of the deleting destructor in CrashLogger give the class
// BSSimpleList: from the included header, labelled there
// ownsItems, unk1C, items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_2545e0.h"

// Something that a region can place. Only its destructor is needed here.
class TESRegionGrassObject
{
public:
    virtual ~TESRegionGrassObject();  // 00
};

// The kinds of grass that a region can place.
class TESRegionGrassObjectList
{
public:
    virtual ~TESRegionGrassObjectList();  // 00, compared: 0x2545e0

    BSSimpleList<TESRegionGrassObject*> items;      // 08
    bool                                ownsItems;  // 18
    std::uint32_t                       unk1C;      // 1C
};
static_assert(offsetof(TESRegionGrassObjectList, ownsItems) == 0x18, "TESRegionGrassObjectList::ownsItems offset");
static_assert(sizeof(TESRegionGrassObjectList) == 0x20, "TESRegionGrassObjectList size");
