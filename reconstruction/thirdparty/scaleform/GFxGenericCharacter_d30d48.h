// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxGenericCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxGenericCharacterBase00, GFxGenericCharacterBase18, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GFxGenericCharacterBase00
{
public:
    virtual ~GFxGenericCharacterBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(GFxGenericCharacterBase00) == 0x18, "GFxGenericCharacterBase00 size");

// The base at offset 0x18.
class GFxGenericCharacterBase18
{
public:
    virtual ~GFxGenericCharacterBase18();  // 00
};

class GFxGenericCharacter : public GFxGenericCharacterBase00, public GFxGenericCharacterBase18
{
public:
    GFxGenericCharacter();
    ~GFxGenericCharacter() override;
};
