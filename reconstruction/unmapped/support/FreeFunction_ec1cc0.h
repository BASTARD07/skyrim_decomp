// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionec1cc0, Entryec1cc0, Tableec1cc0, g_checkFn_ec1cc0, items, unk00, entries, a_self, a_index, a_subIndex, a_item, a_extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern int (* const g_checkFn_ec1cc0)(const void* a_item, const void* a_extra);

struct Entryec1cc0
{
    void** items;  // 00
};

struct Tableec1cc0
{
    std::uint8_t unk00[0x08];  // 00
    Entryec1cc0** entries;     // 08
};
static_assert(offsetof(Tableec1cc0, entries) == 0x08, "Tableec1cc0::entries offset");

bool Functionec1cc0(Tableec1cc0* a_self, std::uint32_t a_index, std::uint32_t a_subIndex);  // compared: 0xec1cc0
