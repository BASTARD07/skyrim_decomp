// Source exposure: mixed (community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; the pinned image listing; sibling-symbol layout).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysAgeDeathModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiPSysModifier::NiPSysModifier: OBSERVED
// m_bSpawnOnDeath, m_pkSpawnModifier, NiPSysSpawnModifier: SYMBOLS(fo4-pdb)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

class NiPSysSpawnModifier;

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    NiPSysAgeDeathModifier();
    ~NiPSysAgeDeathModifier() override;

    bool                 m_bSpawnOnDeath;
    NiPSysSpawnModifier* m_pkSpawnModifier;
};
static_assert(offsetof(NiPSysAgeDeathModifier, m_bSpawnOnDeath) == 0x30, "m_bSpawnOnDeath offset");
static_assert(offsetof(NiPSysAgeDeathModifier, m_pkSpawnModifier) == 0x38, "m_pkSpawnModifier offset");
