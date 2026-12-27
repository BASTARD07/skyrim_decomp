// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16032b0, Item_16032b0, Entries_16032b0, Node_16032b0, Source_16032b0, copy_16032b0, grow_16032b0, first, last, limit, unknown, item, nodes, reserved, count: GUESS(low)
#pragma once

struct Item_16032b0;

struct Entries_16032b0 {
    unsigned char* first;
    unsigned char* last;
    unsigned char* limit;
    inline Entries_16032b0() : first(nullptr), last(nullptr), limit(nullptr) {}
    ~Entries_16032b0();
};

struct Node_16032b0 {
    unsigned char unknown[160];
    const Item_16032b0* item;
};

struct Source_16032b0 {
    unsigned char unknown[128];
    Node_16032b0** nodes;
    void* reserved;
    unsigned count;
    Entries_16032b0 Function16032b0() const;  // compared: 0x16032b0
};

void copy_16032b0(unsigned char*, const Item_16032b0*);
void grow_16032b0(Entries_16032b0*, unsigned char*, const Item_16032b0*);
