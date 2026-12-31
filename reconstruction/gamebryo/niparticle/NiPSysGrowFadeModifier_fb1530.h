// Source exposure: mixed (community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and community PDB names.
// NiPSysGrowFadeModifier, NiPSysGrowFadeModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, NiPSysModifier, NiPSysModifier::CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// growTime, growGeneration, unk36, fadeTime, fadeGeneration, unk3E, baseScale: GUESS
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

class NiPSysGrowFadeModifier : public NiPSysModifier
{
public:
    void CopyMembers(NiPSysGrowFadeModifier* a_dest, NiCloningProcess& a_clone);

    float growTime;
    std::uint16_t growGeneration;
    std::uint16_t unk36;
    float fadeTime;
    std::uint16_t fadeGeneration;
    std::uint16_t unk3E;
    float baseScale;
};

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");
static_assert(offsetof(NiPSysGrowFadeModifier, growTime) == 0x30, "growTime offset");
static_assert(offsetof(NiPSysGrowFadeModifier, growGeneration) == 0x34, "growGeneration offset");
static_assert(offsetof(NiPSysGrowFadeModifier, fadeTime) == 0x38, "fadeTime offset");
static_assert(offsetof(NiPSysGrowFadeModifier, fadeGeneration) == 0x3C, "fadeGeneration offset");
static_assert(offsetof(NiPSysGrowFadeModifier, baseScale) == 0x40, "baseScale offset");
