// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: written from the listing before the sister function was opened, then named after it and compared with it; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MissileProjectile::MakeClutter corresponds to the sister body cited below, which also removes the body from the world first and sets a new system group; the filter helpers come from the included header bshavok/bhkWorld_109ae50.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_4_f4.cpp:421
// GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// MakeClutter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kClutter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLayerMask, a_body, collision, filter, world: GUESS(low)
// MissileProjectile: STANDIN EXE_RTTI; partial views; that MissileProjectile owns the function follows the sibling function and the CrashLogger names of the functions around it
// TESObjectCELL, bhkCollisionObject, bhkNiCollisionObject, NiCollisionObject: STANDIN EXE_RTTI; partial views
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "bshavok/bhkWorld_109ae50.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/refs/Projectile_7fc080.h"

// Partial views: the members are not declared.
class NiCollisionObject : public NiObject
{
};

class bhkNiCollisionObject : public NiCollisionObject
{
};

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

// Partial view: the members are not declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;
};

class MissileProjectile : public Projectile
{
public:
    // Turns the body into clutter: gives it the clutter layer and puts it into the world of the projectile's cell.
    void MakeClutter(bhkRigidBody* a_body);
};
