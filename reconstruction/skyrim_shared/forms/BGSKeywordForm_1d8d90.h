// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeywordForm, BGSKeywordForm::ClearDataComponent, BaseFormComponent, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); shared helper bscore/AutoMemContext.h
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrFree_cde6a0, ReleaseBlockToPool: GUESS(low); names follow the task bind hints
// keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets read from the listing
// BGSKeywordForm: GUESS(low); allocation context 0x65
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"
#include "bscore/AutoMemContext.h"

extern std::uint32_t MemMgrGuard_369ac98;
class MemoryManager;
extern MemoryManager MemMgrInst_369a810;

void MemMgrEnsure_cde810(void* a_pool, std::uint32_t* a_state);
void MemMgrFree_cde6a0(void* a_pool, void* a_block, bool a_aligned);

// Returns a block to the shared pool, setting the pool up on first use.
inline void ReleaseBlockToPool(void* a_block) noexcept
{
    if (MemMgrGuard_369ac98 != 2)
    {
        MemMgrEnsure_cde810(&MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    MemMgrFree_cde6a0(&MemMgrInst_369a810, a_block, false);
}

class BGSKeyword;

class BGSKeywordForm : public BaseFormComponent
{
public:
    void ClearDataComponent() override;

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t pad14;        // 14
};
static_assert(offsetof(BGSKeywordForm, keywords) == 0x8, "keywords offset");
static_assert(offsetof(BGSKeywordForm, numKeywords) == 0x10, "numKeywords offset");
