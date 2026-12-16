// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf1e490 (reconstruction/gamebryo/nimain/BSSegmentedTriShape_f1e010.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoundUpdateModifier, NiPSysModifier: EXE_RTTI
// NiPSysBoundUpdateModifier::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Deallocate, NiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// m_usUpdateSkip, m_pkBounds: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ReleaseBlock, a_block, unk10: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"
#include "bscore/MemoryManager.h"

// Returns a block to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

struct NiBound;

class NiPSysModifier : public NiObject
{
public:
    ~NiPSysModifier() override;

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    ~NiPSysBoundUpdateModifier() override;

    std::uint16_t m_usUpdateSkip;  // 30
    NiBound*      m_pkBounds;      // 38
};
static_assert(sizeof(NiPSysBoundUpdateModifier) == 0x40, "the size the deleting destructor frees");
