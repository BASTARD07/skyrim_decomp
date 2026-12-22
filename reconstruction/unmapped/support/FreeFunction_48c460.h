// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function48c460, Receiver48c460, Dispatch48c460, reserved, notify, dispatch, Entry48c460, key, receiver, List48c460, entries, count, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Receiver48c460;

struct Dispatch48c460
{
    void* reserved[8];
    void (*notify)(Receiver48c460*, void*);
};

struct Receiver48c460
{
    const Dispatch48c460* dispatch;
};

struct Entry48c460
{
    std::uint64_t key;
    Receiver48c460* receiver;
};

struct List48c460
{
    std::uint64_t unknown;
    Entry48c460* entries;
    std::uint64_t reserved;
    unsigned count;
};

void Function48c460(const List48c460* list, void* argument);
