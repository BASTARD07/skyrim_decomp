// Source exposure: mixed (the pinned image listing; declarations of skyrim_shared/forms/BGSRagdoll_39d8d0.h and bscore/MemoryManager.h, labelled there; sibling source f4_decomp, cited for a resemblance only; also named in its labels: skyrim_shared/forms/TESForm_2636c0.h, bscore/BSTArray.h).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:275 resembles ClearArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports ClearArray as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:275 (CC0-1.0); FreeBlock as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 (CC0-1.0)
// 0x39dbd0 BGSRagdoll::InitializeData
// BGSRagdoll, Part39e950, Part39e790, Part39e8b0, Part39e820, Part39e940, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1A, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk40, unk058, unk0B0, unk100, unk138, unk170, unk1A8, unk1B0, BSTArray, data, size, MemoryManager, Deallocate, Instance: from BGSRagdoll_39d8d0.h, skyrim_shared/forms/TESForm_2636c0.h and bscore/MemoryManager.h, labelled there
// ClearStorage: GUESS(low); BSTArrayHeapAllocator::Free of bscore/BSTArray.h, which cannot stand beside TESForm_2636c0.h, whose allocator declares no Free
// ClearArray, Element, FreeBlock, a_array, a_index, a_block, blocks, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSRagdoll_39d8d0.h"
#include "../../bscore/MemoryManager.h"

// Releases the storage of an array.
void ClearStorage(BSTArray<void*>* a_array);  // callee at 0xce0ed0

// An array that owns storage gives it back and counts nothing.
inline void ClearArray(BSTArray<void*>& a_array)
{
    if (a_array.data) {
        ClearStorage(&a_array);
        a_array.size = 0;
    }
}

// The block that one element points to.
inline void* Element(const BSTArray<void*>& a_array, std::uint32_t a_index)
{
    void** const blocks = static_cast<void**>(a_array.data);
    return blocks[a_index];
}

// Gives a block back to the process allocator.
// noexcept: the game's exception data gives this inlined release a terminate state.
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}
