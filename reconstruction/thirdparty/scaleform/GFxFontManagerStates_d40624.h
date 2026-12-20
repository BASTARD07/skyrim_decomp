// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxFontManagerStates: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxFontManagerStatesBase00, GFxFontManagerStatesBase10, unk08, Slot00: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GFxFontManagerStatesBase00
{
public:
    virtual ~GFxFontManagerStatesBase00();  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(GFxFontManagerStatesBase00) == 0x10, "GFxFontManagerStatesBase00 size");

// The base at offset 0x10.
class GFxFontManagerStatesBase10
{
public:
    virtual void Slot00();  // 00
    virtual ~GFxFontManagerStatesBase10();  // 01
};

class GFxFontManagerStates : public GFxFontManagerStatesBase00, public GFxFontManagerStatesBase10
{
public:
    GFxFontManagerStates();
    ~GFxFontManagerStates() override;
};
