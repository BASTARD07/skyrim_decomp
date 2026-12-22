// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec8c90, Valuesec8c90, low, high, tag, Entryec8c90, unknown, values, Registryec8c90, table, g_registryec8c90, Refreshec8c90: GUESS(low)
#pragma once

struct Valuesec8c90 {
    unsigned low;
    unsigned high;
    unsigned tag;
};

struct Entryec8c90 {
    unsigned char unknown[0xA8];
    Valuesec8c90* values;
};

struct Registryec8c90 {
    unsigned char unknown[0x10];
    void* table;
};

extern Registryec8c90* g_registryec8c90;
bool Refreshec8c90(void* table, Entryec8c90* entry, Valuesec8c90** values);

bool Functionec8c90(Entryec8c90* entry, Valuesec8c90* output);
