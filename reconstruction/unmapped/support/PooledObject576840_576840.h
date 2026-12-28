// Source exposure: mixed (the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PooledObject576840, unk00, unk08, unk10, field18, field20, field22: GUESS(low); a view of the merged Object5763a0 (Object5763a0_5763a0.h), which declares neither the array allocator nor the destructor this array needs
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// One object of the pool.
struct PooledObject576840
{
    PooledObject576840();   // callee at 0x5763a0, declared only
    ~PooledObject576840();  // callee at 0x5763d0, declared only

    // Arrays of these come from the game heap.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t field18;  // 18
    std::uint16_t field20;  // 20
    std::uint16_t field22;  // 22
};
static_assert(sizeof(PooledObject576840) == 0x28, "the element size the array constructor uses");
