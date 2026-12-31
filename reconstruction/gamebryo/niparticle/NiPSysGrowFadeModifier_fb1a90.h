// Source exposure: mixed (community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; the pinned image listing; cited public and symbol declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier, NiPSysGrowFadeModifier::NiPSysGrowFadeModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiPSysModifier::~NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier::NiPSysModifier: OBSERVED
// m_fGrowTime, m_usGrowGeneration, m_fFadeTime, m_usFadeGeneration, m_fBaseScale: SYMBOLS(fo4-pdb) OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysGrowFadeModifier : public NiPSysModifier
{
public:
    NiPSysGrowFadeModifier();

    float         m_fGrowTime;         // 30
    std::uint16_t m_usGrowGeneration;  // 34
    float         m_fFadeTime;         // 38
    std::uint16_t m_usFadeGeneration;  // 3C
    float         m_fBaseScale;        // 40
};
static_assert(offsetof(NiPSysGrowFadeModifier, m_fGrowTime) == 0x30, "m_fGrowTime offset");
static_assert(offsetof(NiPSysGrowFadeModifier, m_usGrowGeneration) == 0x34, "m_usGrowGeneration offset");
static_assert(offsetof(NiPSysGrowFadeModifier, m_fFadeTime) == 0x38, "m_fFadeTime offset");
static_assert(offsetof(NiPSysGrowFadeModifier, m_usFadeGeneration) == 0x3C, "m_usFadeGeneration offset");
static_assert(offsetof(NiPSysGrowFadeModifier, m_fBaseScale) == 0x40, "m_fBaseScale offset");
