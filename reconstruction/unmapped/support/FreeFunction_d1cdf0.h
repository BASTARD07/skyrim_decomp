// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1cdf0, Resourced1cdf0, Entryd1cdf0, unknown, flagsAndRefs, key, resource, Released1cdf0: GUESS(low)
#pragma once

struct Resourced1cdf0 {
    unsigned char unknown[16];
    unsigned flagsAndRefs;
};

struct Entryd1cdf0 {
    unsigned key;
    Resourced1cdf0* resource;
};

void Released1cdf0(Resourced1cdf0* resource);

Entryd1cdf0* Functiond1cdf0(Entryd1cdf0* dest, const Entryd1cdf0* source);
