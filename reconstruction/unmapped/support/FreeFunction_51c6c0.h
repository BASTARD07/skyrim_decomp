// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51c6c0, Node51c6c0, State51c6c0, unknown, children, flags, reserved, tail, root, blocked, HasFlag51c6c0: GUESS(low)
#pragma once

struct Node51c6c0 {
    unsigned char unknown[48];
    Node51c6c0* children;
    unsigned char reserved[8];
    unsigned flags;
    unsigned char tail[12];

    bool HasFlag51c6c0(unsigned index) const
    {
        return ((flags >> index) & 1) != 0;
    }
};

struct State51c6c0 {
    unsigned char unknown[8];
    Node51c6c0* root;
    unsigned char reserved[4];
    bool blocked;
};

bool Function51c6c0(const State51c6c0* state);
