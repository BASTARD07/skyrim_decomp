// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplCore: EXE_RTTI STANDIN; partial
// Count120c80: GUESS(low) STANDIN
// unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

// guess: a type of its own that sets its start value, as the owner leaves that to it
struct Count120c80
{
    Count120c80() :
        unk00(1)
    {
    }

    std::uint32_t unk00;  // 00
};

class GRefCountImplCore
{
public:
    GRefCountImplCore();
    virtual ~GRefCountImplCore();  // 00

    Count120c80 unk08;  // 08
};
