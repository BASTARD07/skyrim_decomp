// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf85d0, Ownercf85d0, unknown, slot, Resolvecf85d0, Applycf85d0: GUESS(low)
#pragma once

struct Ownercf85d0 {
    unsigned char unknown[0x98];
    void* slot;
};

Ownercf85d0* Resolvecf85d0(void* context, void* key);
void Applycf85d0(void* destination, void* key, void* data, unsigned char mode);

void Functioncf85d0(void** key, void* destination, void* data, unsigned char mode);
