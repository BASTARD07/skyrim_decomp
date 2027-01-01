// Source exposure: mixed (community declarations; CrashLogger names; the executable's run-time type information; the pinned image listing; the sources the included headers name, among them the public Fallout 4 sibling decompilation).
// Code origin: written from the pinned image listing; the part about looking into the sun follows this project's merged unmapped/support/FreeFunction_761b60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x75fa50 PlayerCharacter::Function75fa50
// Adapted bodies: PlayerCharacter::UpdateSunGaze, from Function761b60 in unmapped/support/FreeFunction_761b60.cpp of this project (CC0-1.0); Unitize, from Vec3_761b60::Unitize there
#include "PlayerCharacter_75fa50.h"

// Runs the timers of the player for one frame.
void PlayerCharacter::Function75fa50(float a_time)
{
    if (unk1_5 && !g_skipFlag32303b3 && !g_flag32303b2) {
        unk8E4 -= a_time;
        if (unk8E4 < 0.0f) {
            unk8E4 = 0.0f;
            unk1_5 = false;
        }
    }
    if (timerOnAction > 0.0f) {
        timerOnAction -= g_secondsSinceLastFrame3275608;
    } else {
        actionValue = 0;
    }
    if (currentProcess->GetDetectionModifierTimer() > 0.0f) {
        currentProcess->Function6fec30();
    } else {
        currentProcess->SetDetectionModifier(0.0f);
    }
    if (isBeingChased && !g_menuTopicManager31df408->menuOpen) {
        if (chaseTimer <= 0.0f) {
            UpdateBeingChased();
            chaseTimer = g_chaseInterval20a8fd0.GetFloat();
        } else {
            chaseTimer -= g_secondsSinceLastFrame3275608;
        }
    }
    if (stealWarningTimer > 0.0f) {
        stealWarningTimer -= a_time;
    } else {
        stealWarningTimer = -1.0f;
    }
    if (pickPocketWarningTimer > 0.0f) {
        pickPocketWarningTimer -= a_time;
    } else {
        pickPocketWarningTimer = -1.0f;
    }
    if (sortActorDistanceTimer <= 0.0f) {
        UpdateNearbyActors(g_processLists219e570);
        sortActorDistanceTimer = g_sortInterval20a0728.GetFloat();
    } else {
        sortActorDistanceTimer -= a_time;
    }
    currentProcess->RefreshActorExtra(this, true);
    Function75c770();
    if (!aiControlledToPos && !aiControlledFromPos && !aiControlledPackage) {
        currentProcess->Function728ec0(this, a_time);
    }
    // NOTE: the original ignores the weight; the call is not a pure query, InventoryChanges::GetInventoryWeight (0x23b710) stores a stale total anew.
    GetWeightInContainer();
    if (powerAttackTimer > 0.0f) {
        powerAttackTimer = std::max(powerAttackTimer - a_time, 0.0f);
    }
    if (g_flag3244a94) {
        g_lowHealthTimer20b7164 -= a_time;
        if (g_lowHealthTimer20b7164 <= 0.0f) {
            const float health = Function679b50();
            if (!g_lowHealthModifier3244a98) {
                g_lowHealthModifier3244a98 = static_cast<TESImageSpaceModifier*>(GetDefaultObject154440(kImagespaceLowHealth));
            }
            static const bool  hasRange = g_heartbeatSlow20a86b8.GetFloat() != g_heartbeatFast20a86d0.GetFloat() && g_lowHealthStrongest20b7688.GetFloat() != g_lowHealthWeakest20b7670.GetFloat();
            static const float slope = hasRange ? (g_lowHealthStrongest20b7688.GetFloat() - g_lowHealthWeakest20b7670.GetFloat()) / (g_heartbeatFast20a86d0.GetFloat() - g_heartbeatSlow20a86b8.GetFloat()) : 1.0f;
            if (g_lowHealthModifier3244a98) {
                float strength = g_lowHealthStrongest20b7688.GetFloat();
                if (hasRange) {
                    float ratio;
                    if (health > g_heartbeatSlow20a86b8.GetFloat()) {
                        ratio = g_heartbeatSlow20a86b8.GetFloat();
                    } else {
                        ratio = std::max(health, g_heartbeatFast20a86d0.GetFloat());
                    }
                    strength = (ratio - g_heartbeatSlow20a86b8.GetFloat()) * slope + g_lowHealthWeakest20b7670.GetFloat();
                }
                g_lowHealthModifier3244a98->Apply(strength, nullptr);
            }
            g_lowHealthTimer20b7164 = g_lowHealthInterval20b7658.GetFloat();
        }
    }
    UpdateSunGaze(a_time);
}
