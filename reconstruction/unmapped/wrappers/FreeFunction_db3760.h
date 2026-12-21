// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb3760, Hostdb3760, Objdb3760, Outdb3760, obj68, ref10, tag00, unk01, obj08, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Objdb3760
{
    std::uint8_t unk00[0x10];
    std::uint32_t ref10;
};
static_assert(offsetof(Objdb3760, ref10) == 0x10, "ref offset");

struct Outdb3760
{
    std::uint8_t tag00;
    std::uint8_t unk01[0x7];
    Objdb3760* obj08;
};
static_assert(offsetof(Outdb3760, obj08) == 0x8, "obj offset");

struct Hostdb3760
{
    std::uint8_t unk00[0x68];
    Objdb3760* obj68;
};
static_assert(offsetof(Hostdb3760, obj68) == 0x68, "obj offset");

// Copies a reference-counted pointer into the output object with tag 5, increments its count, and returns the output pointer.
Outdb3760* Functiondb3760(const Hostdb3760* a_host, Outdb3760* a_out);
