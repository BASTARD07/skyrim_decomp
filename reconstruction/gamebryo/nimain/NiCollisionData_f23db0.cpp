// Source exposure: mixed (the siblings momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiCollisionData::UpdateWorldData and the helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf23db0 NiCollisionData::UpdateWorldData
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_0_o2.cpp:719
// Adapted bodies: NiCollisionData::UpdateWorldData, operator*, operator+= and NiCollisionData::FindAncestorData, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// NiCollisionData::UpdateWorldData, arData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// parent, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiCollisionData_f23db0.h"

// Brings the world bounding volume and the world velocity up to date from the scene object and its parent.
void NiCollisionData::UpdateWorldData(NiUpdateData& arData)
{
    if (unk38) {
        unk40->UpdateWorldData(*unk38, sceneObject->world);
    }
    if (g_bUpdateVelocities331dcb8) {
        NiAVObject* parent = sceneObject->parent;
        if (parent) {
            // The local velocity turned by the parent, plus the velocity of the collision data above, if there is any.
            NiCollisionData* data = FindAncestorData();
            if (data) {
                m_kWorldVelocity = parent->world.rotate * m_kLocalVelocity;
                m_kWorldVelocity += data->m_kWorldVelocity;
            } else {
                m_kWorldVelocity = parent->world.rotate * m_kLocalVelocity;
            }
        } else {
            m_kWorldVelocity = m_kLocalVelocity;
        }
    }
    unk70 = true;
    unk71 = true;
}
