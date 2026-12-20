// Source exposure: mixed (pinned image listing and local layout guesses; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoundUpdateModifier, NiPSysModifier, NiStream, NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// m_sUpdateSkip: GUESS(low); uint16_t field read/written by LoadBinary at 0x30
// FuncFa8f20: GUESS(low); internal helper named by RVA, no PDB name
#pragma once

#include <cstdint>
#include "NiPSysModifier.h"

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xfa7db0
    void FuncFa8f20(std::uint16_t a_value);

    std::int16_t m_sUpdateSkip;  // 30
};
