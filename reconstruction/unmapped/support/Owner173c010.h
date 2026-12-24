// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Count173c010, Owner173c010: GUESS(low) STANDIN
// Function10bd30, unk00, g_owner369ae70: GUESS(low)
#pragma once

class Count173c010
{
public:
    void Function10bd30() noexcept;  // callee at 0x10bd30
};

class Owner173c010
{
public:
    ~Owner173c010()
    {
        if (unk00) {
            unk00->Function10bd30();
        }
    }

    Count173c010* unk00;  // 00
};

extern Owner173c010 g_owner369ae70;
