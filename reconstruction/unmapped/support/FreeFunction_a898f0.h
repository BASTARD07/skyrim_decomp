// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the same steps as the matched unit unmapped/support/FreeFunction_a89830, on other data.
// Functiona898f0, Queue_a898f0, Entry_a898f0, Prefix_a898f0, Payload_a898f0, unknown, prefix, payload, tag, slots, capacity, first, count, Grow_a898f0, Allocate_a898f0, Copy_a898f0, SlotIndex_a898f0, Start_a898f0, Size_a898f0, Capacity_a898f0: GUESS(low)
#pragma once

#include <cstddef>

struct Prefix_a898f0 {
    unsigned char unknown[24];
};

struct Payload_a898f0 {
    unsigned char unknown[32];
};

struct Entry_a898f0 {
    Prefix_a898f0 prefix;
    Payload_a898f0 payload;
    std::size_t tag;
};

struct Queue_a898f0 {
    void* unknown;
    Entry_a898f0** slots;
    std::size_t capacity;
    std::size_t first;
    std::size_t count;

    std::size_t& Start_a898f0() { return first; }
    std::size_t& Size_a898f0() { return count; }
    std::size_t& Capacity_a898f0() { return capacity; }
};

void Grow_a898f0(Queue_a898f0*, std::size_t);
Entry_a898f0* Allocate_a898f0(std::size_t);
void Copy_a898f0(Payload_a898f0*, const Payload_a898f0*);

void Functiona898f0(Queue_a898f0* queue, const Entry_a898f0* source);
