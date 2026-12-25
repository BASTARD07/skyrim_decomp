// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map).
// Code origin: adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dfa20 BarrierProjectile::OnLeaveBarrier
// Adapted bodies: BarrierProjectile::OnLeaveBarrier from the cited sibling (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_f4.cpp:269
#include "BarrierProjectile_7dfa20.h"

// Flags the active effects the barrier's spell gave to the object at the index, then removes its entry.
void BarrierProjectile::OnLeaveBarrier(std::uint32_t aiArrayIndex)
{
    NiPointer<TESObjectREFR> spref;
    HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(collisionData[aiArrayIndex].ref, spref);
    if (spref) {
        MagicTarget* pTarget = spref->GetMagicTarget();
        if (pTarget && spell) {
            for (std::uint32_t i = 0; i < spell->effects.QSize(); ++i) {
                Effect* pEffect = spell->effects[i];
                if (pEffect->baseEffect->HasFlag25()) {
                    ActiveEffect* pActive = pTarget->FindEffect(spell, pEffect);
                    if (pActive) {
                        pActive->flags |= ActiveEffect::kFlag31;
                    }
                }
            }
        }
    }
    collisionData.RemoveFast(aiArrayIndex);
}
