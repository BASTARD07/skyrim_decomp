// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information, sibling-build symbol names and sibling code through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ce000 MagicCaster::Function5ce000
// Adapted bodies: the default constructors of the ray cast records have the member values of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#include "MagicCaster_5ce000.h"

// guess: looks for a hostile target within a range, from the node that casts or from the place of the caster.
MagicTarget* MagicCaster::Function5ce000(float a_range)
{
    NiPoint3       position;
    TESObjectREFR* reference = GetCasterObjectReference(nullptr);
    // NOTE: original: asks a second time when there is no reference
    if (!reference) {
        reference = GetCasterObjectReference(nullptr);
    }
    if (NiNode* node = GetMagicNode()) {
        position = node->world.translate;
        if (Actor* caster = GetCasterAsActor()) {
            caster->Unk117(position);
        }
    } else if (reference) {
        position = reference->data.location;
    }
    bhkPickData    pickData;
    TESObjectCELL* targetCell;
    return ContinueFindPickTarget(true, a_range, position, &targetCell, pickData);
}
