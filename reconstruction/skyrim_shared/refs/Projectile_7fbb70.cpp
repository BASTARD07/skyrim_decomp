// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ImpactData::FinishLoadGame, with its last part as ImpactData::RestoreWorldObject, and Projectile::FinishLoadGame from the cited fnv_decomp file (CC0-1.0); the f4_decomp one was read after the match and gives two member names.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:673
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:1019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_8_f4.cpp:253
// kNoWorldObject, reference, count, node: GUESS(low); other names are labelled in the headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fbb70 Projectile::FinishLoadGame
#include "Projectile_7fbb70.h"

constexpr std::int16_t kNoWorldObject = -1;

// Takes the body that was hit from a reference, if the impact names one.
inline void ImpactData::RestoreWorldObject(const TESObjectREFR& a_reference)
{
    if (sTargetWorldObjectIndex != kNoWorldObject) {
        colObj = static_cast<BSFadeNode*>(a_reference.Get3D2())->GetRigidBodyAtIndex(sTargetWorldObjectIndex);
        if (colObj) {
            colObj->AddReference();
        }
    }
}

// Finds the body that was hit again, if the object that was hit still has as many bodies as before.
inline void ImpactData::FinishLoadGame()
{
    if (sTargetWorldObjectCount && sTargetWorldObjectIndex != kNoWorldObject) {
        const RefPtr17ebe0 reference(collidee);
        if (reference) {
            const std::int16_t count = static_cast<std::int16_t>(static_cast<BSFadeNode*>(reference->Get3D2())->CountRigidBodies());
            if (sTargetWorldObjectCount != count) {
                LogLoadGameError(g_worldObjectCountChanged1943120, reference->GetFormEditorID(), reference->GetFormID(), sTargetWorldObjectCount, count);
            } else {
                // NOTE: original: the index is tested once more in here, after calls that could have changed it.
                RestoreWorldObject(*reference.get());
            }
        }
    }
}

// Restores what the impacts of the projectile point at, and hands the projectile to the manager.
void Projectile::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    TESObjectREFR::FinishLoadGame(a_buf);
    for (BSSimpleList<ImpactData*>::Node* node = impacts.GetHead(); node; node = node->next) {
        if (node->item) {
            node->item->FinishLoadGame();
        }
    }
    if (!Get3D2()) {
        flags &= ~static_cast<std::uint32_t>(kInited);
    }
    g_projectileManager21a36d0->Function7f7ab0(this);
}
