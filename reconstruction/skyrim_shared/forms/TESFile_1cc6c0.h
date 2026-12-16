// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, SetCompileIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, compileIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown000, unknown438, unknown479, a_compileIndex: GUESS(low)
#pragma once

#include <cstdint>

class TESFile
{
public:
    void SetCompileIndex(std::uint8_t a_compileIndex);

    std::uint8_t unknown000[0x434];       // 000
    std::uint32_t flags;                  // 434
    std::uint8_t unknown438[0x478 - 0x438];  // 438
    std::uint8_t compileIndex;            // 478
    std::uint8_t unknown479[0x4C8 - 0x479];  // 479
};
static_assert(sizeof(TESFile) == 0x4C8, "TESFile layout");
