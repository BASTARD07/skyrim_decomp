// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xce4880.
// SPDX-License-Identifier: CC0-1.0
// Accessor, Store, store, data, Lock: GUESS(low)
// Accessor::Accessor: CRASHLOGGER_PDB(59818@2026.10.24); CompactingStore::Accessor::Accessor
#pragma once

#include <cstddef>
#include <cstdint>

class Accessor
{
public:
    struct Store
    {
        void* Lock();  // external: 0xce49c0
    };

    explicit Accessor(Store* const& storeRef);  // compared: 0xce4880

    Store* store;  // 00
    void*  data;   // 08
};
static_assert(offsetof(Accessor, store) == 0x00, "Accessor::store offset");
static_assert(offsetof(Accessor, data) == 0x08, "Accessor::data offset");
static_assert(sizeof(Accessor) == 0x10, "Accessor size");
