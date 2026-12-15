// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeywordForm, BGSKeywordForm::~BGSKeywordForm, ::keywords, ::numKeywords, ::pad14, BGSKeyword, BaseFormComponent, BaseFormComponent::~BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManagerState369ac98, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns a block to the shared pool, setting the pool up on first use.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlockToPool(void* block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, false);
}

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class BGSKeyword;

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeywordForm();
    // The keyword array comes from the pool.
    ~BGSKeywordForm() override
    {
        if (keywords) {
            ReleaseBlockToPool(keywords);
        }
    }

    BGSKeyword** keywords;      // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t pad14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");
