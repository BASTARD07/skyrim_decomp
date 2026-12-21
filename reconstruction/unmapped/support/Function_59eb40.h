// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x14ccb40 (unmapped/support/Function_14ccb40): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Function_59eb40, Function59eb40, Elem_59eb40, Alloc_59eb40, RemoveElements_ce0980: GUESS(low)
// allocator, data, size, unk08: GUESS(low) STANDIN; placeholder names
// a_base, a_count, a_data, a_first, a_index, a_last, a_stride: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_59eb40
{
    ~Elem_59eb40();
    std::uint64_t data[4];
};

static_assert(sizeof(Elem_59eb40) == 0x20, "Elem_59eb40 size");

struct Alloc_59eb40
{
    Elem_59eb40* data;
    std::uint64_t unk08;
};

void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);

class Function_59eb40
{
public:
    void Function59eb40(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x59eb40

    Alloc_59eb40 allocator;
    std::uint32_t size;
};

static_assert(offsetof(Function_59eb40, size) == 0x10, "size offset");
