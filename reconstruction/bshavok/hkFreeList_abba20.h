// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkFreeList: GUESS(low)
// hkFreeList::init: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class hkFreeList
{
public:
    void init(void* a_b, void* a_c, void* a_d, void* a_e, void* a_f);  // compared: 0xabba20
};
