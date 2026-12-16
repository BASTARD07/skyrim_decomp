// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf98370 (reconstruction/gamebryo/nianimation/NiFloatController_f98370.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf15600 NiParticleMeshesData::~NiParticleMeshesData
// 0xf15a20 NiParticleMeshesData::dtor_deleting
// Adapted bodies: none
// CI hash: 0xf15600 ??1NiParticleMeshesData@@UEAA@XZ
// CI hash: 0xf15a20 ??_GNiParticleMeshesData@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiParticleMeshesData_f15600.h"

// Releases what this class holds; the base destructor does the rest.
NiParticleMeshesData::~NiParticleMeshesData()
{
    m_spParticleMeshes = nullptr;
}
