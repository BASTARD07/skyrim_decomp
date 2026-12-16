// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf9d8e0 (reconstruction/gamebryo/niparticle/BSPSysHavokUpdateModifier_f9d8e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysColliderManager, NiPSysModifier, NiPSysCollider: EXE_RTTI
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// LinkObject, CreateClone, NiStream, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, a_dest, NiPSysColliderManager::CopyMembers: GUESS(low)
// m_spColliders: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_stream, a_cloning: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiStreamValue.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiPSysCollider : public NiObject
{
};

class NiPSysModifier : public NiObject
{
public:
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);
    void LinkObject(NiStream& a_stream) override;

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysColliderManager : public NiPSysModifier
{
public:
    void CopyMembers(NiPSysColliderManager* a_dest, NiCloningProcess& a_cloning);
    void LinkObject(NiStream& a_stream) override;

    NiPointer<NiPSysCollider> m_spColliders;  // 30
};
static_assert(offsetof(NiPSysColliderManager, m_spColliders) == 0x30, "NiPSysColliderManager m_spColliders offset");
