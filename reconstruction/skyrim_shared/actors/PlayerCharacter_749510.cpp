// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from
// CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x749510 PlayerCharacter::CheckCast_1406A2060
// Adapted bodies: none
#include "PlayerCharacter_749510.h"

// The validator writes into a local, and the caller's reason is filled once the call answers, so
// both exits store through the same already-computed value instead of reloading it.
bool PlayerCharacter::CheckCast_1406A2060(MagicItem* a_spell, Effect* a_effect, MagicSystem::CannotCastReason& a_reason)
{
    MagicSystem::CannotCastReason reason = MagicSystem::CannotCastReason::kOK;
    const bool canCast = a_spell && CheckCastImpl(a_spell, a_effect, &reason);
    a_reason = reason;
    return canCast;
}
