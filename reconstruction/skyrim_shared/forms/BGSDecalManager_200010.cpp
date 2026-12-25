// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4.cpp:184
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x200010 BGSDecalManager::SaveAllDecals
// Adapted bodies: BGSDecalManager::SaveAllDecals keeps the counted record of the cited CC0 sibling; the walk over the decal nodes is this game's own.
#include "BGSDecalManager_200010.h"

// Saves the simple decals of every decal node that is not skinned, after their number.
void BGSDecalManager::SaveAllDecals(BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t sizePosition = a_buffer->StartVariableSizedValue();
    std::uint32_t       count = 0;
    auto                position = decalNodes.rbegin();
    const auto          last = decalNodes.rend();
    while (position != last) {
        NiPointer<BGSDecalNode> node = *position;
        if (node && !node->isSkinned) {
            for (auto it = node->decals.begin(), lastEffect = node->decals.end(); it != lastEffect; ++it) {
                const NiPointer<BSTempEffect>& effect = *it;
                if (effect && effect->GetRTTI() == &g_simpleDecalRTTI) {
                    BSTempEffectSimpleDecal* decal = static_cast<BSTempEffectSimpleDecal*>(effect.get());
                    if (!decal->permanent && !decal->unk32 && decal->Function4b3e60(a_buffer)) {
                        ++count;
                    }
                }
            }
        }
        --position;
    }
    a_buffer->SaveVariableSizedValue(count, sizePosition);
}
