// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xefa110 (reconstruction/gamebryo/nimain/NiGeometryData_efa110.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// NiMeshPSysData, NiPSysData: EXE_RTTI
// LinkObject, RegisterStreamables, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_spParticleMeshes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk10: GUESS(low)
// a_stream: GUESS(low)
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiStreamValue.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiPSysData : public NiObject
{
public:
    void LinkObject(NiStream& a_stream) override;
    bool RegisterStreamables(NiStream& a_stream) override;

    std::uint8_t unk10[0x98];  // 10
};

class NiMeshPSysData : public NiPSysData
{
public:
    void LinkObject(NiStream& a_stream) override;
    bool RegisterStreamables(NiStream& a_stream) override;

    NiPointer<NiObject> m_spParticleMeshes;  // A8
};
static_assert(offsetof(NiMeshPSysData, m_spParticleMeshes) == 0xA8, "NiMeshPSysData m_spParticleMeshes offset");
