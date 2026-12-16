// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf98370 (reconstruction/gamebryo/nianimation/NiFloatController_f98370.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshesData, NiParticlesData: EXE_RTTI
// NiParticleMeshesData::dtor_deleting, NiParticlesData::~NiParticlesData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10: GUESS(low)
// m_spParticleMeshes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiParticlesData : public NiObject
{
public:
    ~NiParticlesData() override;

    std::uint8_t unk10[0x80];  // 10
};

class NiParticleMeshesData : public NiParticlesData
{
public:
    ~NiParticleMeshesData() override;  // the deleting form is 0xf15a20

    NiPointer<NiObject> m_spParticleMeshes;  // 90
};
static_assert(sizeof(NiParticleMeshesData) == 0x98, "the size the deleting destructor frees");
