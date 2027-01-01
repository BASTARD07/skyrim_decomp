// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing; the sources the included headers name, among them the public Fallout 4 sibling decompilation).
// Code origin: written from the pinned image listing; the lock follows this project's merged bscore/BSTEventSource_cf2b60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75e4f0 PlayerCharacter::Function75e4f0
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the merged bscore/BSTEventSource_cf2b60.h
#include "PlayerCharacter_75e4f0.h"

// Notes the player's velocity from time to time and forgets the notes that are too old.
void PlayerCharacter::Function75e4f0()
{
    if (velocityArray.QSize() == 0 || GetLast(velocityArray).second.GetAge() >= g_sampleInterval20b7348.GetFloat()) {
        BSSpinLockGuard guard(g_velocityLock3244cd0);

        NiPoint3 velocity(0.0f, 0.0f, 0.0f);
        GetLinearVelocity(velocity);
        velocityArray.Add(VelocitySample(velocity, AITimeStamp()));

        std::uint32_t lastOld = 0xFFFFFFFF;
        for (std::uint32_t i = 0; i < velocityArray.QSize() && velocityArray[i].second.GetAge() > g_sampleLifetime20b7330.GetFloat(); ++i) {
            lastOld = i;
        }
        if (lastOld != 0xFFFFFFFF) {
            RemoveOrdered(velocityArray, 0, lastOld + 1);
        }
    }
}
