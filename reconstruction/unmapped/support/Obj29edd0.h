// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xfcf4c0, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Obj29edd0, Item29edd0, Function29edd0, a_size: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The created object; its constructor is out of line.
class Item29edd0
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Item29edd0();

    std::uint8_t unk00[0x48];  // 00
};
static_assert(sizeof(Item29edd0) == 0x48, "the allocation size the factory requests");

// The factory the function belongs to; it does not use its own state.
class Obj29edd0
{
public:
    Item29edd0* Function29edd0();
};
