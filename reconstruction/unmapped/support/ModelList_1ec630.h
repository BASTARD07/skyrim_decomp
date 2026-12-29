// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names, sibling sources and the sibling symbol map; three sibling decompilations, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelList_1ec630, Place, models, unk00, kListBegin, kListIndex, kListEnd, kModelPath, kModelDirectory, kModelStatic, kModelTextures, kModelTextureSwap, a_index, a_model: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14148da20.cpp:20 resembles operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:8821 resembles operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:12361 resembles operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// operator new also resembles the one in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMemory.h:46 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESModelTextureSwap_1ecce0.h"
#include "unmapped/wrappers/MemoryAllocDynamic.h"

// Models come from the allocator of the dynamic memory factory.
inline void* operator new(std::size_t a_size)
{
    return MemoryAllocDynamic::Op10b9f0(a_size);
}

// A list of models, read from a run of subrecords between a start and an end marker.
class ModelList_1ec630
{
public:
    void Load(TESFile* a_file);  // compared: 0x1ec630

    // Opens a slot at an index, and puts a model in it when the array could grow.
    static void Place(BSTArray<TESModelTextureSwap*>& a_models, std::uint32_t a_index, TESModelTextureSwap* a_model)
    {
        if (a_models.InsertSlotce0ab0(array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_models), a_models.data, a_models.capacity, a_index, sizeof(TESModelTextureSwap*))) {
            a_models[a_index] = a_model;
        }
    }

    void*                         unk00;   // 00
    BSTArray<TESModelTextureSwap*> models;  // 08
};
static_assert(offsetof(ModelList_1ec630, models) == 0x08, "ModelList_1ec630::models offset");
