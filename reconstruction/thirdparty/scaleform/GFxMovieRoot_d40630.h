// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxMovieRootBase00, GFxMovieRootBase10, unk08, Slot00: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GFxMovieRootBase00
{
public:
    virtual ~GFxMovieRootBase00();  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(GFxMovieRootBase00) == 0x10, "GFxMovieRootBase00 size");

// The base at offset 0x10.
class GFxMovieRootBase10
{
public:
    virtual void Slot00();  // 00
    virtual ~GFxMovieRootBase10();  // 01
};

class GFxMovieRoot : public GFxMovieRootBase00, public GFxMovieRootBase10
{
public:
    GFxMovieRoot();
    ~GFxMovieRoot() override;
};
