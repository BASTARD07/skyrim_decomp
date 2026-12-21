// Source exposure: mixed (pinned image listing only; CrashLogger PDB names labelled below; through PlayerCharacter_754870.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// TESImageSpaceModifier::Apply, TESForm::LookupByID, g_imageSpaceModifier754870: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, OtherObj754870, GlobalObj754870, Function421440, g_byte754870: GUESS(low) STANDIN; owner, global and fields inferred from the listing bodies
// Adapted bodies: none
// 0x754870 PlayerCharacter::Function754870
#include "PlayerCharacter_754870.h"

#include <cmath>

// Apply the shared image-space modifier scaled by the distance to the
// other object, creating the modifier from its form on first use.
void PlayerCharacter::Function754870(OtherObj754870* a_other)
{
    if (!a_other) {
        return;
    }
    OtherObj754870* other = a_other;
    if (!other->Unk_70()) {
        return;
    }
    const float dx = other->x - x;
    const float dy = other->y - y;
    const float dz = other->z - z;
    const float dist = Function421440(std::sqrt(dy * dy + dx * dx + dz * dz));
    if (dist > 0.0f) {
        if (g_globalObj754870->field20 == 0) {
            TESImageSpaceModifier* modifier;
            if (g_byte754870 == 0) {
                modifier = nullptr;
            } else {
                modifier = g_imageSpaceModifier754870;
                if (!modifier) {
                    TESImageSpaceModifier* created = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(0x162));
                    modifier = created;
                    g_imageSpaceModifier754870 = created;
                }
            }
            modifier->Apply(dist, other->Unk_70());
        }
    }
}
