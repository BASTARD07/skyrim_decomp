// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxSprite: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxSpriteBase00, GFxSpriteBase18, GFxSpriteBase98, unk08: GUESS(low) STANDIN; partial views, the base offsets are observed, and the destructor slots that have a number
#pragma once

#include <cstdint>

// The primary base.
class GFxSpriteBase00
{
public:
    virtual ~GFxSpriteBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(GFxSpriteBase00) == 0x18, "GFxSpriteBase00 size");

// The base at offset 0x18.
class GFxSpriteBase18
{
public:
    virtual ~GFxSpriteBase18();  // slot not established
    std::uint64_t unk08[0xF];  // 08, up to the next base
};
static_assert(sizeof(GFxSpriteBase18) == 0x80, "GFxSpriteBase18 size");

// The base at offset 0x98.
class GFxSpriteBase98
{
public:
    virtual ~GFxSpriteBase98();  // 00
};

class GFxSprite : public GFxSpriteBase00, public GFxSpriteBase18, public GFxSpriteBase98
{
public:
    GFxSprite();
    ~GFxSprite() override;
};
