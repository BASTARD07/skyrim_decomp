// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1609360, Owner_1609360, Item_1609360, Table_1609360, List_1609360, slots, attach, table, begin, end, limit, prefix, gap, current, items, Grow_1609360: GUESS(low)
#pragma once

#include <cstdint>

struct Owner_1609360;
struct Item_1609360;

struct Table_1609360 {
    void* slots[9];
    void (*attach)(Item_1609360*, Owner_1609360*);
};

struct Item_1609360 {
    const Table_1609360* table;
};

struct List_1609360 {
    Item_1609360** begin;
    Item_1609360** end;
    Item_1609360** limit;
};

struct Owner_1609360 {
    unsigned char prefix[0x38];
    List_1609360 items;
    unsigned char gap[0x18];
    Item_1609360* current;
};

extern "C" void Grow_1609360(List_1609360*, Item_1609360**, Item_1609360**);

void Function1609360(Owner_1609360* owner, Item_1609360* item);
