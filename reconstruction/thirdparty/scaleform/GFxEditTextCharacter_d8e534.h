// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxEditTextCharacterBase00, GFxEditTextCharacterBase18, GFxEditTextCharacterBase98, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GFxEditTextCharacterBase00
{
public:
    virtual ~GFxEditTextCharacterBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(GFxEditTextCharacterBase00) == 0x18, "GFxEditTextCharacterBase00 size");

// The base at offset 0x18.
class GFxEditTextCharacterBase18
{
public:
    virtual ~GFxEditTextCharacterBase18();  // 00
    std::uint64_t unk08[0xF];  // 08, up to the next base
};
static_assert(sizeof(GFxEditTextCharacterBase18) == 0x80, "GFxEditTextCharacterBase18 size");

// The base at offset 0x98.
class GFxEditTextCharacterBase98
{
public:
    virtual ~GFxEditTextCharacterBase98();  // 00
};

class GFxEditTextCharacter : public GFxEditTextCharacterBase00, public GFxEditTextCharacterBase18, public GFxEditTextCharacterBase98
{
public:
    GFxEditTextCharacter();
    ~GFxEditTextCharacter() override;
};
