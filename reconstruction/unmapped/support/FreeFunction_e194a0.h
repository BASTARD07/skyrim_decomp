// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pendinge194a0, statee194a0, resourcee194a0, Ownere194a0, unknowne194a0, tablee194a0, retaine194a0, submite194a0, releasee194a0, Functione194a0: GUESS(low)
#pragma once

#include <cstdint>

struct Pendinge194a0 {
    unsigned statee194a0;
    void* resourcee194a0;
};

struct Ownere194a0 {
    std::uint8_t unknowne194a0[64];
    std::uint8_t tablee194a0;
};

extern "C" void retaine194a0(void* resource);
extern "C" void submite194a0(void* table, void* key, Pendinge194a0* pending);
extern "C" void releasee194a0(void* resource);

void Functione194a0(Ownere194a0* owner, void* key, void* resource);
