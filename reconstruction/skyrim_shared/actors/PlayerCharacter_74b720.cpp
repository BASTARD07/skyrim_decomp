// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74b720 PlayerCharacter::Function74b720
// Adapted bodies: none
#include "PlayerCharacter_74b720.h"

// Builds path endpoints from the player and a reference, locks pathing, and submits a path request.
void PlayerCharacter::Function74b720(TESObjectREFR* a_ref, void* a_arg, bool a_flag)
{
    if (!a_ref || !RefQuery74b720(a_ref) || !a_arg) {
        return;
    }

    PathEntry74b720 objFrom = g_pathing74b720->MakeFromPlayer(g_player74b720);
    PathEntry74b720 objTo = g_pathing74b720->MakeFromRef(a_ref);

    std::uint32_t val = g_lockVal74b720;
    PathLockData74b720 lockData(val, true);

    RefAction74b720(a_arg);
    if (!g_pathing74b720->RequestPath(&objFrom, &objTo, a_arg, &lockData, a_flag ? 1u : 2u, true)) {
        RefAction74b720(a_arg);
    }
}
