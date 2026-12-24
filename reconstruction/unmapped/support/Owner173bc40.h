// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Count173bc40, Owner173bc40: GUESS(low) STANDIN
// Function10bd30, unk00, g_owner369ad90: GUESS(low)
#pragma once

class Count173bc40
{
public:
    void Function10bd30() noexcept;  // callee at 0x10bd30
};

class Owner173bc40
{
public:
    ~Owner173bc40()
    {
        if (unk00) {
            unk00->Function10bd30();
        }
    }

    Count173bc40* unk00;  // 00
};

extern Owner173bc40 g_owner369ad90;
