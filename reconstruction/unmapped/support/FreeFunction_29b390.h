// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function29b390, Entry_29b390, Table_29b390, g_table_29b390, g_memContext_tls_0x768, InsertEntry_29b390, Hash32_29b390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_29b390
{
    std::uint32_t key00;
    std::uint32_t value04;
    Entry_29b390* next08;
};
static_assert(sizeof(Entry_29b390) == 0x10, "Entry_29b390 size");

struct Table_29b390
{
    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint32_t freeCount08;
    std::uint32_t unk0C;
    Entry_29b390* sentinel10;
    std::uint64_t unk18;
    Entry_29b390* entries20;
};
static_assert(offsetof(Table_29b390, capacity04) == 0x04, "Table_29b390::capacity04");
static_assert(offsetof(Table_29b390, freeCount08) == 0x08, "Table_29b390::freeCount08");
static_assert(offsetof(Table_29b390, sentinel10) == 0x10, "Table_29b390::sentinel10");
static_assert(offsetof(Table_29b390, entries20) == 0x20, "Table_29b390::entries20");

extern Table_29b390                g_table_29b390;
extern thread_local std::uint32_t  g_memContext_tls_0x768;

void InsertEntry_29b390(Table_29b390* a_table, const std::uint32_t* a_key, const std::uint32_t* a_value, void* a_out);
void Hash32_29b390(std::uint32_t* a_out, std::uint32_t a_key);

void Function29b390(const std::uint32_t* a_key, std::uint32_t a_value);  // compared: 0x29b390
