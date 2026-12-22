// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e7200, Entry_8e7200, List_8e7200, Swap_8e7200, data, unknown, entries, reserved, count: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_8e7200
{
    unsigned char data[32];
};

struct List_8e7200
{
    void* unknown;
    Entry_8e7200* entries;
    std::size_t reserved;
    unsigned count;
};

extern "C" void Swap_8e7200(void* left, void* right, void* scratch, std::size_t size);

void Function8e7200(List_8e7200* list);
