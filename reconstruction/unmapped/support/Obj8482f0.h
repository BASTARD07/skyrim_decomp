// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x83c550 (unmapped/support/Obj83c550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8482f0, Item8482f0, Owner8482f0, Function8482f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class Owner8482f0;

// An object allocated from the engine heap and built for an owner. A failed construction
// frees through the global sized delete.
class Item8482f0
{
public:
    // Allocates from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit Item8482f0(Owner8482f0* a_owner);

    std::uint8_t unk00[0x28];  // 00
};

static_assert(sizeof(Item8482f0) == 0x28, "Item8482f0 size");

class Obj8482f0
{
public:
    static Item8482f0* Function8482f0(Owner8482f0* a_owner);
};
