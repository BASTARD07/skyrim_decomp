// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names the one it holds.
// GetAngleToProjectedTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// LOS_LOCATION, LOS_LOCATION_FEET: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_invalidHandle219e55c: GUESS(low); as in the merged unit bsscript/GameFunctions_3678f0.h
// g_identityRotation20ced98, a_origin, a_target, a_speed, a_gravity, a_location: GUESS(low)
// NiAVObject, NiMatrix3, NiPoint3, ObjectRefHandle, ObjectRefHandlePtr, Projectile, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/Projectile_7e1e60.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

// The rotation that turns nothing.
extern const NiMatrix3 g_identityRotation20ced98;  // data at 0x20ced98

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

enum LOS_LOCATION
{
    LOS_LOCATION_FEET = 3,
};

// Returns the angles at which something thrown at a speed and pulled down meets a target.
NiPoint3 GetAngleToProjectedTarget(NiPoint3 a_origin, TESObjectREFR* a_target, float a_speed, float a_gravity, LOS_LOCATION a_location);  // callee at 0x866ea0
