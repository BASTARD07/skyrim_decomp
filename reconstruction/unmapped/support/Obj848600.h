// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x83c550 (unmapped/support/Obj83c550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj848600, Item848600, Owner848600, Function848600: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class Owner848600;

// An object allocated from the engine heap and built for an owner. A failed construction
// frees through the global sized delete.
class Item848600
{
public:
    // Allocates from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit Item848600(Owner848600* a_owner);

    std::uint8_t unk00[0x28];  // 00
};

static_assert(sizeof(Item848600) == 0x28, "Item848600 size");

class Obj848600
{
public:
    static Item848600* Function848600(Owner848600* a_owner);
};
