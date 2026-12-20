// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxMovieDef: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxMovieDefBase00, GFxMovieDefBase18, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets are observed, and the destructor slots that have a number
#pragma once

#include <cstdint>

// The primary base.
class GFxMovieDefBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~GFxMovieDefBase00();  // 02
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(GFxMovieDefBase00) == 0x18, "GFxMovieDefBase00 size");

// The base at offset 0x18.
class GFxMovieDefBase18
{
public:
    virtual ~GFxMovieDefBase18();  // slot not established
};

class GFxMovieDef : public GFxMovieDefBase00, public GFxMovieDefBase18
{
public:
    GFxMovieDef();
    ~GFxMovieDef() override;
};
