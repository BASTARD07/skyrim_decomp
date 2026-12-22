// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned6360, Header_ed6360, flags, unknown, evaluate_ed6360: GUESS(low)
#pragma once

struct Header_ed6360 {
    unsigned flags;
    unsigned char unknown[12];
};

extern "C" unsigned evaluate_ed6360(Header_ed6360*, void*, void*, void*, void*);

unsigned Functioned6360(Header_ed6360* cursor, void* first, void* second, void* third);
