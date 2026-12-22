// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function96a390, Cell_96a390, Group_96a390, Grid_96a390, Arg_96a390, Request_96a390, prefix, marked, suffix, cells, gap, groups, column, row, number, grid, args, count, Select_96a390, Refresh_96a390: GUESS(low)
#pragma once

#include <cstdint>

struct Cell_96a390 {
    unsigned char prefix[33];
    bool marked;
    unsigned char suffix[6];
};

struct Group_96a390 {
    Cell_96a390* cells;
    unsigned char gap[16];
};

struct Grid_96a390 {
    unsigned char prefix[0x140];
    Group_96a390 groups[3];
    unsigned column;
    unsigned char gap[12];
    unsigned row;
};

struct Arg_96a390 {
    unsigned char prefix[16];
    double number;
};

struct Request_96a390 {
    unsigned char prefix[24];
    Grid_96a390* grid;
    unsigned char gap[8];
    const Arg_96a390* args;
    unsigned count;
};

extern "C" void Select_96a390(Grid_96a390*, std::int64_t, std::int64_t);
extern "C" void Refresh_96a390(Grid_96a390*);

void Function96a390(const Request_96a390* request);
