// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona8ef90, Valuea8ef90, Mapa8ef90, Arraya8ef90, TreeNodea8ef90, TreeDecrementa7dc60: GUESS(low) STANDIN
// AssertExpr_a8ef90, AssertFile_a8ef90, ReportAssert_a8ef90: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNodea8ef90
{
    std::uint8_t unk00[0x28];  // 0x00
    std::uint32_t key;         // 0x28
};
static_assert(offsetof(TreeNodea8ef90, key) == 0x28, "key offset");

struct Mapa8ef90
{
    TreeNodea8ef90* head;  // 0x00
    std::uint64_t size;    // 0x08
};
static_assert(offsetof(Mapa8ef90, head) == 0x00, "head offset");
static_assert(offsetof(Mapa8ef90, size) == 0x08, "size offset");

struct Arraya8ef90
{
    std::uint8_t unk00[0x08];  // 0x00
    std::uint32_t count;       // 0x08
};
static_assert(offsetof(Arraya8ef90, count) == 0x08, "count offset");

struct Valuea8ef90
{
    union
    {
        Mapa8ef90* map;      // 0x00
        Arraya8ef90* array;  // 0x00
    };
    std::int8_t kind;  // 0x08
};
static_assert(offsetof(Valuea8ef90, map) == 0x00, "map offset");
static_assert(offsetof(Valuea8ef90, kind) == 0x08, "kind offset");

extern "C" void TreeDecrementa7dc60(TreeNodea8ef90** a_iter);
extern "C" __declspec(dllimport) void __cdecl ReportAssert_a8ef90(
    const wchar_t* a_expr,
    const wchar_t* a_file,
    std::uint32_t a_line);
extern "C" const wchar_t AssertExpr_a8ef90[];
extern "C" const wchar_t AssertFile_a8ef90[];

std::uint32_t Functiona8ef90(const Valuea8ef90* a_value);  // compared: 0xa8ef90
