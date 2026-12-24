// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Count173bf20, Owner173bf20: GUESS(low) STANDIN
// Function10bd30, unk00, g_owner369ae38: GUESS(low)
#pragma once

class Count173bf20
{
public:
    void Function10bd30() noexcept;  // callee at 0x10bd30
};

class Owner173bf20
{
public:
    ~Owner173bf20()
    {
        if (unk00) {
            unk00->Function10bd30();
        }
    }

    Count173bf20* unk00;  // 00
};

extern Owner173bf20 g_owner369ae38;
