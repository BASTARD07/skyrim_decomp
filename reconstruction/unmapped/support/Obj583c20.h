// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x83c550 (unmapped/support/Obj83c550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj583c20, Item583c20, Owner583c20, Function583c20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class Owner583c20;

// An object allocated from the engine heap and built for an owner. A failed construction
// frees through the global sized delete.
class Item583c20
{
public:
    // Allocates from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit Item583c20(Owner583c20* a_owner);

    std::uint8_t unk00[0x38];  // 00
};

static_assert(sizeof(Item583c20) == 0x38, "Item583c20 size");

class Obj583c20
{
public:
    static Item583c20* Function583c20(Owner583c20* a_owner);
};
