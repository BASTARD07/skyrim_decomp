// Source exposure: mixed (community declarations through the included header; the pinned image listing; the included skyrim_shared/forms/BGSRagdoll_39d8d0.h, bscore/MemoryManager.h, labelled there).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:275 resembles ClearArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports ClearArray as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:275 (CC0-1.0); FreeBlock as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 (CC0-1.0)
// 0x39dbd0 BGSRagdoll::InitializeData
// CI hash: 0x39dbd0 ?InitializeData@BGSRagdoll@@UEAAXXZ
// Labels: in the header of this unit.
#include "BGSRagdoll_39dbd0.h"

// 0x39dbd0
// Sets the parts to their starting values, frees what their lists hold and forgets the two records.
void BGSRagdoll::InitializeData()
{
    unk058.unk04 = 0.8f;
    unk058.unk08 = 0.17f;
    unk058.unk0C = 0.05f;
    unk058.unk10 = 0.6f;
    unk058.unk14 = 1.0f;
    unk058.unk18 = 0.1f;
    unk058.unk1C = 0.0f;
    unk058.unk20 = 3.0f;
    unk058.unk24 = 0.3f;
    unk058.unk28 = 0.3f;
    unk058.unk2C = 3.0f;
    unk058.unk30 = 14.0f;
    unk058.unk34 = 18.0f;
    ClearArray(unk058.unk40);
    for (std::uint32_t i = 0; i < unk0B0.unk20.size; ++i) {
        FreeBlock(Element(unk0B0.unk20, i));
    }
    ClearArray(unk0B0.unk38);
    ClearArray(unk0B0.unk20);
    unk0B0.unk04 = 0;
    unk0B0.unk08 = 0;
    unk0B0.unk0C = 0;
    unk0B0.unk10 = 0;
    unk0B0.unk18 = 0;
    unk0B0.unk1C = 0;
    for (std::uint32_t i = 0; i < unk100.unk08.size; ++i) {
        FreeBlock(Element(unk100.unk08, i));
    }
    ClearArray(unk100.unk20);
    ClearArray(unk100.unk08);
    for (std::uint32_t i = 0; i < unk138.unk08.size; ++i) {
        FreeBlock(Element(unk138.unk08, i));
    }
    ClearArray(unk138.unk20);
    ClearArray(unk138.unk08);
    unk170.unk18 = -1;
    unk170.unk1A = -1;
    unk170.unk1C = -1;
    unk058.unk00 = false;
    unk0B0.unk00 = false;
    unk100.unk00 = false;
    unk138.unk00 = false;
    unk170.unk00 = false;
    unk1B0 = nullptr;
    unk1A8 = nullptr;
}
