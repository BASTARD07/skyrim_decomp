// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x4f36e0 (leaves/BSScrapArrayDtor): source copied, names replaced by placeholders.
// Elem_bd7b70, Allocbd7b70, Objbd7b70, Countbd7b70: GUESS(low) STANDIN; original owner is unknown
// heap, data, cap, Deallocate, size, bytes, alloc, base: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

// The storage part of the array.
struct Allocbd7b70 {
    void* heap;
    void* data;
    std::uint32_t cap;
    void Deallocate();
};

// The element count.
struct Countbd7b70 {
    ~Countbd7b70();

    std::uint32_t size;
};

struct Elem_bd7b70 {
    std::uint8_t bytes[0xa0];
    ~Elem_bd7b70();
};

struct Objbd7b70 {
    Allocbd7b70 alloc;
    Countbd7b70 base;
    ~Objbd7b70();
};
