// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x14e9090, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Obj5e2e20, Item5e2e20, Function5e2e20, a_size: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The created object; its constructor is out of line.
class Item5e2e20
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Item5e2e20();

    std::uint8_t unk00[0xa0];  // 00
};
static_assert(sizeof(Item5e2e20) == 0xa0, "the allocation size the factory requests");

// The factory the function belongs to; it does not use its own state.
class Obj5e2e20
{
public:
    Item5e2e20* Function5e2e20();
};
