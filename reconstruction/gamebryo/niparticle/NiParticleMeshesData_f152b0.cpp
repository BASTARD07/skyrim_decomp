// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xefa110 (reconstruction/gamebryo/nimain/NiGeometryData_efa110.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf152b0 NiParticleMeshesData::LinkObject
// 0xf15320 NiParticleMeshesData::RegisterStreamables
// Adapted bodies: none
// CI hash: 0xf152b0 ?LinkObject@NiParticleMeshesData@@UEAAXAEAVNiStream@@@Z
// CI hash: 0xf15320 ?RegisterStreamables@NiParticleMeshesData@@UEAA_NAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiParticleMeshesData_f152b0.h"

// Links the base, then resolves the one link this class stores.
void NiParticleMeshesData::LinkObject(NiStream& a_stream)
{
    NiParticlesData::LinkObject(a_stream);
    m_spParticleMeshes = GetObjectFromLinkID(a_stream);
}

// Registers the base, then the objects this one refers to.
bool NiParticleMeshesData::RegisterStreamables(NiStream& a_stream)
{
    if (!NiParticlesData::RegisterStreamables(a_stream)) {
        return false;
    }
    // NOTE: original uses the pointer without a null test.
    m_spParticleMeshes->RegisterStreamables(a_stream);
    return true;
}
