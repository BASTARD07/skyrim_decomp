// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: EXE_RTTI; via bscore/BSTArray_ce0a20.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); via bscore/BSTArray_ce0a20.h
// QSize: SYMBOLS(tesv-2013-map); via bscore/BSTArray_ce0a20.h
// operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSTArray_ce0a20.h
// Element58f0e0, BSString: GUESS(low) STANDIN; via bscore/BSTArray_12b8aa0.h
// FreeFunction_58d800, Function58d800, ContentInfo_58d800, Owner_58d800, Load_15bd060, Prepare_58d370, Send_15bb460, unk00, unk08, unk168, itemsE0, a_self, a_item, a_info, a_type, a_list, a_extra: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSTArray_12b8aa0.h"

#include <cstddef>
#include <cstdint>
#include <vector>

struct ContentInfo_58d800
{
    ContentInfo_58d800();   // compared callee: 0x15bdf90
    ~ContentInfo_58d800();  // compared callee: 0x15bdb80

    bool Load_15bd060();  // compared callee: 0x15bd060

    std::uint64_t unk00;          // 000
    std::uint8_t  unk08[0x160];   // 008
    std::uint64_t unk168;         // 168
};
static_assert(sizeof(ContentInfo_58d800) == 0x170, "ContentInfo_58d800 size");

struct Owner_58d800
{
    std::uint8_t                                   unk00[0xE0];  // 00
    BSTArray<Element58f0e0, BSTArrayHeapAllocator> itemsE0;      // E0
};
static_assert(offsetof(Owner_58d800, itemsE0) == 0xE0, "Owner_58d800::itemsE0 offset");

void Prepare_58d370(ContentInfo_58d800* a_info);                                                        // compared callee: 0x58d370
void Send_15bb460(std::uint32_t a_type, std::vector<ContentInfo_58d800*>* a_list, void* a_extra);       // compared callee: 0x15bb460

void Function58d800(Owner_58d800* a_self, const Element58f0e0& a_item);
