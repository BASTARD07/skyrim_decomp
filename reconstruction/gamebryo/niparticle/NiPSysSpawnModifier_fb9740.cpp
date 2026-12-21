// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb9740 NiPSysSpawnModifier::NiPSysSpawnModifier
// NiPSysSpawnModifier: EXE_RTTI
// Adapted bodies: none
#include "NiPSysSpawnModifier_fb9740.h"

NiPSysSpawnModifier::NiPSysSpawnModifier(float a_unk0, std::uint16_t a_numSpawnGenerations,
    float a_percentageSpawned, std::uint16_t a_minNumToSpawn, std::uint16_t a_maxNumToSpawn,
    float a_spawnSpeedChaos, float a_spawnDirChaos, float a_lifeSpan, float a_lifeSpanVar) :
    NiPSysModifier(BSFixedString(), ORDER::kEmitter),
    numSpawnGenerations(a_numSpawnGenerations),
    percentageSpawned(a_percentageSpawned),
    minNumToSpawn(a_minNumToSpawn),
    maxNumToSpawn(a_maxNumToSpawn),
    spawnSpeedChaos(a_spawnSpeedChaos),
    spawnDirChaos(a_spawnDirChaos),
    lifeSpan(a_lifeSpan),
    lifeSpanVar(a_lifeSpanVar)
{
    (void)a_unk0;
}
