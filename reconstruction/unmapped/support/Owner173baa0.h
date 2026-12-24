// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Count173baa0, Owner173baa0: GUESS(low) STANDIN
// Function10bd30, unk00, g_owner369ad50: GUESS(low)
#pragma once

class Count173baa0
{
public:
    void Function10bd30() noexcept;  // callee at 0x10bd30
};

class Owner173baa0
{
public:
    ~Owner173baa0()
    {
        if (unk00) {
            unk00->Function10bd30();
        }
    }

    Count173baa0* unk00;  // 00
};

extern Owner173baa0 g_owner369ad50;
