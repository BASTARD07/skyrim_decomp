// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf9d8e0 (reconstruction/gamebryo/niparticle/BSPSysHavokUpdateModifier_f9d8e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa9ae0 NiPSysColliderManager::CopyMembers
// 0xfa9b90 NiPSysColliderManager::LinkObject
// Adapted bodies: none
// CI hash: 0xfa9ae0 ?CopyMembers@NiPSysColliderManager@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// CI hash: 0xfa9b90 ?LinkObject@NiPSysColliderManager@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysColliderManager_fa9ae0.h"

// The clone gets its own copy of the linked object.
void NiPSysColliderManager::CopyMembers(NiPSysColliderManager* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifier::CopyMembers(a_dest, a_cloning);
    if (m_spColliders) {
        a_dest->m_spColliders = static_cast<NiPSysCollider*>(m_spColliders->CreateClone(a_cloning));
    }
}

// Links the base, then resolves the one link this class stores.
void NiPSysColliderManager::LinkObject(NiStream& a_stream)
{
    NiPSysModifier::LinkObject(a_stream);
    m_spColliders = static_cast<NiPSysCollider*>(GetObjectFromLinkID(a_stream));
}
