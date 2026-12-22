// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148f710, Entry_148f710, storage, Block_148f710, flags, metadata, Clear_148f710, unknown10, entries, Count_148f710: GUESS(low)
#pragma once

struct Entry_148f710
{
    void Clear_148f710();
    ~Entry_148f710() { Clear_148f710(); }
    unsigned char storage[16];
};

struct Block_148f710
{
    unsigned flags;
    void* metadata;
    unsigned char unknown10[0x20];
    Entry_148f710 entries[1];
};

unsigned Count_148f710(void* metadata);

void Function148f710(Block_148f710* block);
