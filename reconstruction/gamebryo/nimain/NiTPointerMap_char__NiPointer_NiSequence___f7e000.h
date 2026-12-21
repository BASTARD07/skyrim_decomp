// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiTPointerMap_char__NiPointer_NiSequence__::free_value: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTPointerMap_char__NiPointer_NiSequence__, NiRefObjectF7e000, MapItemF7e000, LeafForward15a743c, Slot00, DeleteThis, refCount, unk00, value, item, block, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void LeafForward15a743c(void* block, std::size_t size);  // rva: 0x15a743c

struct NiRefObjectF7e000 {
    virtual void Slot00();
    virtual void DeleteThis();
    long refCount;
};

static_assert(offsetof(NiRefObjectF7e000, refCount) == 0x08, "refCount offset");

struct MapItemF7e000 {
    std::uint8_t unk00[0x10];
    NiRefObjectF7e000* value;
};

static_assert(offsetof(MapItemF7e000, value) == 0x10, "value offset");
static_assert(sizeof(MapItemF7e000) == 0x18, "MapItemF7e000 size");

class NiTPointerMap_char__NiPointer_NiSequence__ {
public:
    void free_value(MapItemF7e000* item);  // compared: 0xf7e000
};
