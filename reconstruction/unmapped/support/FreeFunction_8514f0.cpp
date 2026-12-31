// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x8514f0 CombatManager::ReleaseGroups
// Adapted bodies: none
#include "FreeFunction_8514f0.h"

// Delete combat groups, shut down shared combat services and release the manager's maps.
void CombatManager::ReleaseGroups()
{
    for (std::uint32_t index = 0; index < combatGroups.size; ++index) {
        delete combatGroups.data[index];
    }
    for (std::uint16_t index = 0; index < combatGroups.size; ++index) {
        combatGroups.data[index] = nullptr;
    }
    combatGroups.size = 0;
    combatGroups.elementCount = 0;
    if (g_effectDataMap3254a70) {
        g_effectDataMap3254a70->~EffectMap_8514f0();
        g_effectDataMap3254a70 = nullptr;
    }
    if (g_combatPathManager3254a80) {
        g_combatPathManager3254a80->Function8dc9a0();
        g_combatPathManager3254a80 = nullptr;
    }
    delete reinterpret_cast<std::uint8_t*>(unk40);
    delete reinterpret_cast<MapA_8514f0*>(unk30);
    delete combatThreatMap;
    delete reinterpret_cast<MapB_8514f0*>(unk38);
    static_cast<TargetMap_8514f0*>(localActorTargetingMap)->Clear();
    delete static_cast<TargetMap_8514f0*>(localActorTargetingMap);
}
