// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xfcf4c0, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Obj459580, Item459580, Function459580, a_size: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The created object; its constructor is out of line.
class Item459580
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Item459580();

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Item459580) == 0x20, "the allocation size the factory requests");

// The factory the function belongs to; it does not use its own state.
class Obj459580
{
public:
    Item459580* Function459580();
};
