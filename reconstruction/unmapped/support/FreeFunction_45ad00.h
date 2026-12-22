// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function45ad00, Providers45ad00, Entry45ad00, Provider45ad00, Table45ad00, entries, count, unknown, table, reserved, query, provider, unknownStorage: GUESS(low)
#pragma once

#include <cstdint>

struct Provider45ad00;

struct Table45ad00 {
    void (*reserved[4])();
    void* (*query)(Provider45ad00*);
};

struct Provider45ad00 {
    const Table45ad00* table;
};

struct Entry45ad00 {
    std::uint64_t unknown;
    Provider45ad00* provider;
};

struct Providers45ad00 {
    std::uint64_t unknown;
    Entry45ad00* entries;
    std::uint64_t unknownStorage;
    std::uint32_t count;
};

void* Function45ad00(const Providers45ad00* providers);
