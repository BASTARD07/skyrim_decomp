// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x83c550 (unmapped/support/Obj83c550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj848870, Item848870, Owner848870, Function848870: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class Owner848870;

// An object allocated from the engine heap and built for an owner. A failed construction
// frees through the global sized delete.
class Item848870
{
public:
    // Allocates from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit Item848870(Owner848870* a_owner);

    std::uint8_t unk00[0x28];  // 00
};

static_assert(sizeof(Item848870) == 0x28, "Item848870 size");

class Obj848870
{
public:
    static Item848870* Function848870(Owner848870* a_owner);
};
