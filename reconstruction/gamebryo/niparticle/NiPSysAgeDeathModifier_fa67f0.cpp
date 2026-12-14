// Source exposure: mixed (community class declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa67f0 NiPSysAgeDeathModifier::Update
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysagedeathmodifier.cpp:475
// Adapted bodies: Update, shape follows the sibling UpdateAges body, rewritten against the pinned image listing
#include "NiPSysAgeDeathModifier_fa67f0.h"

// Ages every particle by the elapsed time; particles past their lifespan spawn children and are
// removed when spawn-on-death is on, and are removed directly otherwise.
bool NiPSysAgeDeathModifier::Update(float fTime, NiPSysData* pkData, NiPoint3* pkPosition, NiPoint3* pkRadii, NiColorA* pkRotation)
{
    if (spawnOnDeath && spawnModifier) {
        unsigned short info = pkData->numVertices;
        while (info > 0) {
            unsigned short index = info - 1;
            NiParticleInfo* pkInfo = &pkData->particleInfo[index];
            float fAge;
            fAge = fTime - pkInfo->lastUpdate + pkInfo->age;
            pkInfo->age = fAge;
            if (pkInfo->lifeSpan < fAge) {
                spawnModifier->SpawnChildParticles(fTime, pkInfo->lifeSpan + fTime - fAge, index,
                                                   target, pkPosition, pkRotation);
                pkData->RemoveParticle(index);
            }
            --info;
        }
    } else {
        unsigned short info = pkData->numVertices;
        while (info > 0) {
            unsigned short index = info - 1;
            NiParticleInfo* pkInfo = &pkData->particleInfo[index];
            float fDelta = fTime - pkInfo->lastUpdate;
            if (fDelta > 0.0f) {
            } else {
                fDelta = 0.0f;
            }
            float fAge = pkInfo->age + fDelta;
            pkInfo->age = fAge;
            if (fAge > pkInfo->lifeSpan) {
                pkData->RemoveParticle(index);
            }
            --info;
        }
    }
    return true;
}
