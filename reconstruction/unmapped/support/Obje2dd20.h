// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obje2dd20, Functione2dd20, Entry, Entries, data, source, page, left, top, right, bottom, offsetX, offsetY, Atlas, Add, w, h, Clear, atlas, skipped, entries, begin, end, first, i, j, item, entry, range, width, height, x, y: GUESS(low) STANDIN; collect bounds and assign atlas pages
// Packer_e848d0, Item_e848d0, ChunkedArray_e848d0, BuildAtlas_e848d0: from FreeFunction_e848d0.h.
// ceilf, floorf: OBSERVED; math imports
#pragma once
#include "FreeFunction_e848d0.h"
#include <cmath>

struct Obje2dd20
{
    struct Entry
    {
        unsigned char unk00[12];
        int source; // 0C
        unsigned page; // 10
        float left; // 14
        float top; // 18
        float right; // 1C
        float bottom; // 20
        float offsetX; // 24
        float offsetY; // 28
        unsigned unk2C;
    };
    struct Entries
    {
        Entry* data;
    };
    struct Atlas : Packer_e848d0
    {
        ChunkedArray_e848d0<unsigned, 6> skipped; // 98
        // Add an integral rectangle when it fits in a page.
        void Add(unsigned w, unsigned h, unsigned i)
        {
            if (w && h && w <= width && h <= height) {
                items.PushBack({ w, h, static_cast<int>(i) });
            } else {
                skipped.PushBack(i);
            }
        }
        // Discard both the request list and all the previous packing results.
        void Clear()
        {
            items.count = 0;
            outItems.count = 0;
            ranges.count = 0;
            nodes.count = 0;
            skipped.count = 0;
        }
    };
    unsigned char unk00[0x50];
    Atlas atlas; // 50
    unsigned Functione2dd20(Entries& entries, unsigned begin, unsigned end, unsigned first);
};
