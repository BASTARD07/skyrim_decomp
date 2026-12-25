// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindForm25bb30, Form25bb30, Forms25bb30, DataHandler25bb30, a_number, forms, found, g_dataHandler219ded8, it, item, number, unk00, unk000: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from the included header, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

struct Form25bb30
{
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t number;       // 68
};

using Forms25bb30 = BSTArray<Form25bb30*, BSTArrayHeapAllocator>;

struct DataHandler25bb30
{
    std::uint8_t unk000[0x8E0];  // 000
    Forms25bb30  forms;          // 8E0
};
static_assert(offsetof(DataHandler25bb30, forms) == 0x8E0, "DataHandler25bb30::forms offset");

extern DataHandler25bb30* g_dataHandler219ded8;  // data at 0x219ded8

Form25bb30* FindForm25bb30(std::uint32_t a_number);
