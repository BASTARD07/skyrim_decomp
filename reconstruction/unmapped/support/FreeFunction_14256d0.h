// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14256d0, Cache14256d0, Source14256d0, cached, unknownPrefix, unknown, source, ready, IsEmpty14256d0, Fetch14256d0: GUESS(low)
#pragma once

struct Source14256d0 {
    unsigned char unknown[40];
};

struct Cache14256d0 {
    unsigned char unknownPrefix[0x38];
    void* cached;
    unsigned char unknown[0x2F8];
    Source14256d0 source;
    bool ready;
};

extern "C" bool IsEmpty14256d0(Source14256d0*);
extern "C" void* Fetch14256d0(Source14256d0*);

void Function14256d0(Cache14256d0* cache);
