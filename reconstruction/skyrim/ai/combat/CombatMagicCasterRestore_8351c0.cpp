// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8351c0 CombatMagicCasterRestore::NotifyStopCast
// CI hash: 0x8351c0 ?NotifyStopCast@CombatMagicCasterRestore@@UEAAXPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCasterRestore_8351c0.h"

// Ends a concentration cast: accumulates elapsed time, then resets the timestamp.
void CombatMagicCasterRestore::NotifyStopCast(CombatController* a_combatController)
{
    if (kUnsetTimeStamp == concentrationCastTimeStamp) {
        return;
    }
    if (magicItem->GetCastingType() == kConcentrationCastingType) {
        unk24 = (g_combatTimeNow - concentrationCastTimeStamp) * inventoryItem->unk3C + unk24;
        StopConcentrationCast(a_combatController, 0.0f);
        concentrationCastTimeStamp = kUnsetTimeStamp;
    }
}
