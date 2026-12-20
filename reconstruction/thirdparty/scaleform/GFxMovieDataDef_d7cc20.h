// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxMovieDataDef: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxMovieDataDefBase00, GFxMovieDataDefBase20, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GFxMovieDataDefBase00
{
public:
    virtual ~GFxMovieDataDefBase00();  // 00
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(GFxMovieDataDefBase00) == 0x20, "GFxMovieDataDefBase00 size");

// The base at offset 0x20.
class GFxMovieDataDefBase20
{
public:
    virtual ~GFxMovieDataDefBase20();  // 00
};

class GFxMovieDataDef : public GFxMovieDataDefBase00, public GFxMovieDataDefBase20
{
public:
    GFxMovieDataDef();
    ~GFxMovieDataDef() override;
};
