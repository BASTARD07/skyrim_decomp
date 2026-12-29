// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona48140, Entrya48140, EntryDataa48140, unk00, prefix, data, Lookupa48140, FindTargeta48140, a_data, Applya48140, Notifya48140, g_ownera48140: GUESS(low)
#pragma once

#include <cstdint>

// The part of an entry that the target is looked up in; only its place is known.
struct EntryDataa48140 {
    std::uint8_t unk00;
};

struct Entrya48140 {
    std::uint8_t prefix[0x70];
    EntryDataa48140 data;
};

extern "C" {
    void* Lookupa48140(void*, unsigned);
    void Applya48140(void*, Entrya48140*, void*, unsigned, bool, bool);
    extern void* g_ownera48140;
    void Notifya48140(void*, Entrya48140*);
}

// Looks the target up in a_data; there is none without data.
inline void* FindTargeta48140(EntryDataa48140* a_data, unsigned kind)
{
    return a_data ? Lookupa48140(a_data, kind) : nullptr;
}

void Functiona48140(void*, unsigned kind, Entrya48140* entry, void* context);  // compared: 0xa48140
