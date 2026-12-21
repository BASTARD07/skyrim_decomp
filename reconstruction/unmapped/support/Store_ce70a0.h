// Source exposure: mixed (compared functions from the pinned image).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// CompactingStore: GUESS(low)
// CompactingStore::Store::QNextBlockIsValid: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

// external: block-validity helper at 0xCE5FD0 (name is a guess; no community or PDB name for it).
bool CompactingStoreBlockCheck_ce5fd0(void* a_store, std::uintptr_t a_next);

// Header word at the start of a block: its low two bits are flags, the rest is the size in bytes.
struct CompactingStoreBlockHeader
{
    std::uint32_t header;  // +0x00
};

class CompactingStore
{
public:
    class Store
    {
    public:
        bool QNextBlockIsValid(const CompactingStoreBlockHeader* a_block);  // compared: 0xce70a0

        std::uint8_t _pad_0x00[0x20];
        std::uintptr_t end;  // +0x20
    };
};
static_assert(offsetof(CompactingStore::Store, end) == 0x20, "Store end offset");
