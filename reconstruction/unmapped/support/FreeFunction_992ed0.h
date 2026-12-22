// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function992ed0, Node992ed0, Pool992ed0, next, prev, pool992ed0, status992ed0, Init992ed0, Return992ed0: GUESS(low)
#pragma once

struct Node992ed0
{
    Node992ed0* next;
    Node992ed0* prev;
};

struct Pool992ed0;
extern "C" {
    extern Pool992ed0 pool992ed0;
    extern int status992ed0;
    void Init992ed0(Pool992ed0*, int*);
    void Return992ed0(Pool992ed0*, Node992ed0*, unsigned);
}

void Function992ed0(Node992ed0*** cursor);
