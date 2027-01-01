// Source exposure: mixed (community headers, CrashLogger PDB names, sibling symbols and compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// NiSkinPartition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinPartition::m_uiPartitions, NiSkinPartition::m_pkPartitions: SYMBOLS(fo4-pdb)
// NiSkinPartition::unk14: GUESS(low)
#pragma once

#include <cstdint>

#include "NiObject.h"

class NiSkinPartition : public NiObject
{
public:
    NiSkinPartition();
    ~NiSkinPartition() override;

    std::uint32_t m_uiPartitions;
    std::uint32_t unk14;
    void* m_pkPartitions;
};
