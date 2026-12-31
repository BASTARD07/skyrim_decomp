// Source exposure: mixed (CrashLogger PDB names, community declarations and the pinned image listing).
// Code origin: original; the listing, CrashLogger PDB names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The original contributions to this file are CC0-1.0.
// 0x758680 PlayerCharacter::IsOfferEnough758680
// Adapted bodies: none
#include "PlayerCharacter_758680.h"

bool PlayerCharacter::IsOfferEnough758680(Actor* other, std::uint32_t amount)
{
    bool result = true;
    if (other) {
        TESNPC* otherNPC = other->GetActorBase();
        if (otherNPC) {
            const std::int32_t offered = static_cast<std::int32_t>(amount * g_offerScale209f410 + g_offerBase209f3f8);
            if (offered <= g_rankThreshold209a548[BGSRelationship::GetRelationshipLevel(GetActorBase(), otherNPC)]) {
                result = false;
            }
        }
    }
    return result;
}
