// Source exposure: mixed (community headers, CrashLogger PDB names and compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// NiTransformData::NiTransformData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransformData: CRASHLOGGER_PDB(59818@2026.10.24); the class name, the members are unnamed
// unknown10 to unknown38: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>

#include "NiObject.h"

class NiTransformData : public NiObject
{
public:
    NiTransformData();
    ~NiTransformData() override;

    std::uint32_t unknown10;  // 10
    std::uint16_t unknown14;  // 14
    std::uint8_t unknown16[2];  // 16
    void* unknown18;          // 18
    std::uint32_t unknown20;  // 20
    std::uint16_t unknown24;  // 24
    std::uint8_t unknown26;   // 26
    std::uint8_t unknown27;   // 27
    void* unknown28;          // 28
    void* unknown30;          // 30
    void* unknown38;          // 38
};
