// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionec2170, first, second: GUESS(low)
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_text);
    ~BSFixedString();

    const char* data;
};

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct Functionec2170
{
    Functionec2170(const char* a_text);  // compared: 0xec2170

    BSFixedString first;
    BSFixedString second;
};

static_assert(offsetof(Functionec2170, second) == 0x08, "Functionec2170::second offset");
