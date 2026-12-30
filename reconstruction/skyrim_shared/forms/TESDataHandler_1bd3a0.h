// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler: EXE_RTTI STANDIN; that the function belongs to it is a guess: its neighbour 0x1bc1c0 does, and takes the same place, angle, cell and world space
// PlaceExplosion1bd3a0, a_base, a_position, a_angle, a_cell, a_worldSpace: GUESS(low)
// BGSExplosion, TESWorldSpace: EXE_RTTI STANDIN; partial views
// CellAtCoordinates, a_x, a_y: GUESS(low); as in skyrim_shared/world/TESWorldSpace.h
// TES: EXE_RTTI STANDIN; a partial view
// IsCellLoaded1a2200, a_flag: GUESS(low); it is Function1a2200 in bsmain/TES.h
// CreateRefHandle17e640, a_ref, g_invalidHandle219e55c, g_tes32303b8: GUESS(low); as in bsmain/TES_1a7660.h, gamebryo/nimain/NiNode_21f3b0.h and skyrim/controls/TESDataHandler_1bbef0.h
// Explosion, SpawnExplosionData, TESObjectREFR, TESBoundObject, ObjectRefHandle, NiPoint3, NiMatrix3: from skyrim_shared/forms/BGSDestructibleObjectForm_1d45b0.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/BGSDestructibleObjectForm_1d45b0.h"

// What an explosion is like: the base form of the explosions in the world.
class BGSExplosion : public TESBoundObject
{
};

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;  // callee at 0x1b4b50
};

// The loaded part of the world.
class TES
{
public:
    // Presumably tells whether a cell is loaded.
    bool IsCellLoaded1a2200(const TESObjectCELL* a_cell, bool a_flag) const;  // callee at 0x1a2200
};

extern TES*                  g_tes32303b8;             // data at 0x32303b8
extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c, the handle that names nothing

ObjectRefHandle CreateRefHandle17e640(TESObjectREFR* a_ref);  // callee at 0x17e640

// Looks after the game's forms.
class TESDataHandler
{
public:
    // Sets off an explosion in a cell or, if a world space is given, in its cell at the position. Gives a handle to the
    // explosion, or one that names nothing.
    ObjectRefHandle PlaceExplosion1bd3a0(TESBoundObject* a_base, const NiPoint3& a_position, const NiPoint3& a_angle, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // compared: 0x1bd3a0
};
