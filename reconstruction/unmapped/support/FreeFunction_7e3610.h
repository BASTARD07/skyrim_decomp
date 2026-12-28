// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SIBLING(fo4-private@1b765c70, author-permission); via bscore/AutoMemContext.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI; via bscore/BSTArray_ce0a20.h
// AddUnique: SYMBOLS(tesv-2013-map); via bscore/BSTArray_ce0a20.h
// FreeFunction_7e3610, Function7e3610, Handle_7e3610, Item_7e3610, List_7e3610, g_nullHandle_219e55c, CreateHandle_7e9d90, handle, unk00, refCount28, handles08, a_self, a_item, a_other: GUESS(low) STANDIN
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

struct Handle_7e3610
{
    Handle_7e3610() : handle(0u) {}
    Handle_7e3610(const Handle_7e3610& a_other) : handle(a_other.handle) {}

    bool operator==(const Handle_7e3610& a_other) const { return handle == a_other.handle; }
    bool operator!=(const Handle_7e3610& a_other) const { return handle != a_other.handle; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(Handle_7e3610) == 0x04, "Handle_7e3610 size");

extern Handle_7e3610 g_nullHandle_219e55c;  // 0x219e55c

struct Item_7e3610
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t refCount28;   // 28
};
static_assert(offsetof(Item_7e3610, refCount28) == 0x28, "Item_7e3610::refCount28 offset");

struct List_7e3610
{
    std::uint64_t                                  unk00;      // 00
    BSTArray<Handle_7e3610, BSTArrayHeapAllocator> handles08;  // 08
};
static_assert(offsetof(List_7e3610, handles08) == 0x08, "List_7e3610::handles08 offset");

Handle_7e3610 CreateHandle_7e9d90(const Item_7e3610* a_item);  // compared callee: 0x7e9d90

void Function7e3610(List_7e3610* a_self, const Item_7e3610* a_item);
