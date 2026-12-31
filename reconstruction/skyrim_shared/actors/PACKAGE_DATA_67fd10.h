// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image).
// Code origin: package data shared by the actor package creation units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PACKAGE_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk07: GUESS(low)
#pragma once

#include <cstdint>

struct PACKAGE_DATA
{
    std::uint32_t packFlags;             // 00
    std::uint8_t packType;               // 04
    std::uint8_t interruptOverrideType;  // 05
    std::uint8_t maxSpeed;               // 06
    std::uint8_t unk07;                  // 07
    std::uint16_t foBehaviorFlags;       // 08
    std::uint16_t packageSpecificFlags;  // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");
