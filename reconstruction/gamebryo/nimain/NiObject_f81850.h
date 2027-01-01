// Source exposure: mixed (community headers, CrashLogger PDB names, sibling symbols and compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// NiMorphData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMorphData::m_uiNumTargets, NiMorphData::m_uiNumVertsPerTarget, NiMorphData::m_aMorphTargets, NiMorphData::m_bRelativeTargets: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

#include "NiObject.h"

class NiMorphData : public NiObject
{
public:
    NiMorphData();
    ~NiMorphData() override;

    std::uint32_t m_uiNumTargets;
    std::uint32_t m_uiNumVertsPerTarget;
    void* m_aMorphTargets;
    bool m_bRelativeTargets;
};
