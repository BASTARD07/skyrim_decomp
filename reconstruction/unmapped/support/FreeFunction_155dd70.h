// Source exposure: mixed (the pinned image listing; community declarations, sibling decompilation code and sibling symbol-file names through bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; shared allocator and context guard from bscore/AutoMemContext.h and bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Node_155dd70, Index_155dd70, List_155dd70, Function155dd70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct Node_155dd70
{
    std::uint64_t words00[3];
    std::uint32_t key18;
    std::uint32_t field1C;
    std::uint64_t field20;
    std::uint64_t field28;
    Node_155dd70* next;
};
static_assert(offsetof(Node_155dd70, key18) == 0x18, "Node_155dd70::key18");
static_assert(offsetof(Node_155dd70, next) == 0x30, "Node_155dd70::next");

struct Index_155dd70
{
    explicit Index_155dd70(std::uint32_t a_capacity);  // callee: 0x155e1c0

    virtual void VFunc00();
    virtual void VFunc01();
    virtual void Insert(Node_155dd70* a_node, std::uint32_t a_key);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t words08[32];
};
static_assert(sizeof(Index_155dd70) == 0x108, "Index_155dd70 size");

struct List_155dd70
{
    Index_155dd70* index;
    Node_155dd70*  head;
    Node_155dd70*  tail;
    std::uint64_t  field18;
    std::uint32_t  field20;
    std::uint16_t  count;
    std::uint8_t   flags26;
};
static_assert(offsetof(List_155dd70, head) == 0x08, "List_155dd70::head");
static_assert(offsetof(List_155dd70, tail) == 0x10, "List_155dd70::tail");
static_assert(offsetof(List_155dd70, count) == 0x24, "List_155dd70::count");
static_assert(offsetof(List_155dd70, flags26) == 0x26, "List_155dd70::flags26");

void Function155dd70(List_155dd70* a_self, Node_155dd70* a_node, bool a_prepend);  // compared: 0x155dd70
