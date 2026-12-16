// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xefa110 (reconstruction/gamebryo/nimain/NiGeometryData_efa110.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa30f0 NiMeshPSysData::LinkObject
// 0xfa3160 NiMeshPSysData::RegisterStreamables
// Adapted bodies: none
// CI hash: 0xfa30f0 ?LinkObject@NiMeshPSysData@@UEAAXAEAVNiStream@@@Z
// CI hash: 0xfa3160 ?RegisterStreamables@NiMeshPSysData@@UEAA_NAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiMeshPSysData_fa30f0.h"

// Links the base, then resolves the one link this class stores.
void NiMeshPSysData::LinkObject(NiStream& a_stream)
{
    NiPSysData::LinkObject(a_stream);
    m_spParticleMeshes = GetObjectFromLinkID(a_stream);
}

// Registers the base, then the objects this one refers to.
bool NiMeshPSysData::RegisterStreamables(NiStream& a_stream)
{
    if (!NiPSysData::RegisterStreamables(a_stream)) {
        return false;
    }
    // NOTE: original uses the pointer without a null test.
    m_spParticleMeshes->RegisterStreamables(a_stream);
    return true;
}
