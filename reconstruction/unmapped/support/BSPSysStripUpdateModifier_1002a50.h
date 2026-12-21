// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModifierBase1002a50, BSPSysStripUpdateModifier: GUESS(low) STANDIN
// BSPSysStripUpdateModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class ModifierBase1002a50
{
public:
    bool IsEqual(const ModifierBase1002a50* a_other) const;

    std::uint8_t unk00[0x30];  // +0x00
};

class BSPSysStripUpdateModifier : public ModifierBase1002a50
{
public:
    bool IsEqual(const BSPSysStripUpdateModifier* a_other) const;  // compared: 0x1002a50

    float field30;  // +0x30
};
static_assert(offsetof(BSPSysStripUpdateModifier, field30) == 0x30, "BSPSysStripUpdateModifier::field30 offset mismatch");
