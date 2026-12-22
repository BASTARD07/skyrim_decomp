// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3e4a0, Node_e3e4a0, Ref_e3e4a0, Pool_e3e4a0, Table_e3e4a0, g_pool_e3e4a0, Clear_e3e4a0, Destroy_e3e4a0, refs, unknown, shared, tail, table, slots, release: GUESS(low)
#pragma once

struct Ref_e3e4a0
{
    unsigned refs;
};

struct Node_e3e4a0
{
    unsigned char unknown[24];
    Ref_e3e4a0* shared;
    unsigned char tail[1];
};

struct Pool_e3e4a0;
struct Table_e3e4a0
{
    void (*slots[12])();
    void (*release)(Pool_e3e4a0*, void*);
};

struct Pool_e3e4a0
{
    const Table_e3e4a0* table;
};

extern "C" {
    extern Pool_e3e4a0* g_pool_e3e4a0;
    void Clear_e3e4a0(void*);
    void Destroy_e3e4a0(Ref_e3e4a0*);
}

void Functione3e4a0(Node_e3e4a0** owner);
