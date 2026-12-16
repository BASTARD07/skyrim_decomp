// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x3eb1e0 (leaves/BSScrapArrayDtor): source copied, names replaced by placeholders.
// Elem_bd7c70, ScrapAllocBase, ScrapArr_bd7c70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "BSTArrayResize1.h"

struct ScrapAllocBase {
    void* heap;
    void* data;
    std::uint32_t cap;
    void Deallocate();
};

struct Elem_bd7c70 {
    std::uint8_t bytes[0x10];
    ~Elem_bd7c70();
};

struct ScrapArr_bd7c70 {
    ScrapAllocBase alloc;
    BSTArrayBase base;
    ~ScrapArr_bd7c70();
};
