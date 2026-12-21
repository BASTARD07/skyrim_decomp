// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESObjectREFR::sub_14027A490: CRASHLOGGER_PDB(59818@2026.10.24)
// CheckFlag675c30, unk00, formFlags10, unk14, formType1A, a_ref, a_checkState, flags, disabled, deleted, target: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESObjectREFR
{
public:
    bool CheckFlag675c30() const;
    static bool sub_14027A490(const TESObjectREFR* a_ref, bool a_checkState);  // compared: 0x2d42f0

    std::uint8_t unk00[0x10];   // 00
    std::uint32_t formFlags10;  // 10
    std::uint8_t unk14[0x06];   // 14
    std::uint8_t formType1A;    // 1A
};
static_assert(offsetof(TESObjectREFR, formType1A) == 0x1A, "TESObjectREFR::formType1A offset");
