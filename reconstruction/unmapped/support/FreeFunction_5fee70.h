// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry5fee70, key, Registry5fee70, entries, storage, count, RegistryData5fee70, Destroy, Delete, flags, entry, Clear, Remove, index, Shift5fee70, Function5fee70: GUESS(low)
#pragma once

struct Entry5fee70 {
    // Destroys the entry and, with flag 1, frees it.
    void Destroy(unsigned flags);  // callee at 0x5ff3d0

    // Destroys and frees an entry; nothing happens without one.
    static void Delete(Entry5fee70* entry)
    {
        if (entry)
            entry->Destroy(1);
    }

    void* key;
};

struct Registry5fee70 {
    Entry5fee70** entries;
    unsigned long long storage;
    unsigned count;

    // Forgets every entry; an array without storage is empty already.
    void Clear()
    {
        if (entries)
            count = 0;
    }

    // Takes one entry out and moves the later ones down.
    void Remove(unsigned index);
};

extern "C" Registry5fee70 RegistryData5fee70;
extern "C" void Shift5fee70(unsigned*, Entry5fee70**, unsigned, unsigned, unsigned, unsigned);

inline void Registry5fee70::Remove(unsigned index)
{
    if (count == 1) {
        Clear();
    } else {
        Shift5fee70(&count, entries, index, index + 1, count - index - 1, sizeof(Entry5fee70*));
        --count;
    }
}

void Function5fee70(void* key);
