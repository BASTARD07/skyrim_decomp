// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; community headers and sibling sources through the included header; names from merged units; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSMultiTargetTreadTransfController::Update and the helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf5ed30 BSMultiTargetTreadTransfController::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_a_o2.cpp:843
// Adapted bodies: BSMultiTargetTreadTransfController::{Update, GetActive}, NiAVObject_f5ed30::selective, operator* and operator+=, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// BSMultiTargetTreadTransfController::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// value, t, binding, start, finish, first, second, u, position, rotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_time: GUESS(low); names chosen here
#include "BSMultiTargetTreadTransfController_f5ed30.h"

// Moves every target of the tread a part of the way between its two transforms, by the fraction of its interpolator.
void BSMultiTargetTreadTransfController::Update(const float& a_time)
{
    if (!GetActive()) {
        return;
    }

    NiQuatTransform value;
    for (int i = 0; i < unk50; ++i) {
        if (!BlendInterpsA[i].UpdateTransform(a_time, nullptr, value)) {
            continue;
        }
        const float t = BlendInterpsA[i].GetLerpDelta();
        for (std::uint16_t j = 0; j < unk60; ++j) {
            TreadBinding& binding = *unk58[j];
            if (i != binding.interpolatorIndex || !binding.target || !binding.target->selective()) {
                continue;
            }
            const NiPoint3&    start = binding.endpoints[0].translate;
            const NiPoint3&    finish = binding.endpoints[1].translate;
            const NiQuaternion first = binding.endpoints[0].rotate;
            const NiQuaternion second = binding.endpoints[1].rotate;
            const float        u = 1.0f - t;

            NiPoint3 position = start;
            position *= u;
            position += finish * t;

            NiQuaternion rotation;
            rotation.Functionef8b30(u, second, first);
            unk58[j]->target->m_kLocal.translate = position;
            rotation.ToRotation(unk58[j]->target->m_kLocal.rotate);
        }
    }
}
