// Source exposure: mixed (pinned image listing, merged units and the project's 75b630 draft).
// Code origin: original reconstruction using the project's draft and merged declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// GetMaxPlayerPlaceableRunes: CRASHLOGGER_PDB(59818@2026.10.24)
// GetProjectileHandle: GUESS(low)
#pragma once

#include "../refs/BSPointerHandleLookup.h"
#include "../refs/TESObjectREFR_2f60c0.h"
#include "../refs/Projectile_7fa910.h"
#include "../refs/NodeRotation7f72c0.h"

void GetProjectileHandle(ProjectileHandle&, Projectile*);
std::int32_t GetMaxPlayerPlaceableRunes();

static_assert(offsetof(PlayerCharacter, runesCast) == 0x538, "rune array offset");
static_assert(offsetof(Projectile, livingTime) == 0x19C, "projectile lifetime offset");
