// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Count173baa0, Shared173baa0: GUESS(low) STANDIN
// Function10bd30, unk08, unk00, g_shared369ad48, g_shared369ad88, g_shared369ae30, g_shared369ae20, g_shared369ae68: GUESS(low)
#pragma once

class Count173baa0
{
public:
    // noexcept: the teardown has no exception data, so this call is known not to throw
    void Function10bd30() noexcept;  // callee at 0x10bd30
};

// guess: a shared pointer; each holds an object and the part that counts its users.
class Shared173baa0
{
public:
    ~Shared173baa0()
    {
        if (unk08) {
            unk08->Function10bd30();
        }
    }

    void* unk00;  // 00
    Count173baa0* unk08;  // 08
};

extern Shared173baa0 g_shared369ad48;
extern Shared173baa0 g_shared369ad88;
extern Shared173baa0 g_shared369ae30;
extern Shared173baa0 g_shared369ae20;
extern Shared173baa0 g_shared369ae68;
