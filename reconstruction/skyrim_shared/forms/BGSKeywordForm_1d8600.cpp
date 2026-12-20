// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d8600 BGSKeywordForm::~BGSKeywordForm
// Adapted bodies: none
#include "BGSKeywordForm_1d8600.h"

inline BaseFormComponent::~BaseFormComponent() {}

namespace
{
// ReclaimKeywordStorage: GUESS(low); the initialized heap owns the keyword-pointer array.
inline void ReclaimKeywordStorage(void* keywordArray) noexcept
{
    if (g_memoryManagerGuard != 2)
        g_memoryManager.EnsureInit(&g_memoryManagerGuard);
    g_memoryManager.Deallocate(keywordArray, false);
}
}

BGSKeywordForm::~BGSKeywordForm()
{
    BGSKeyword** keywordArray = keywords;
    if (keywordArray != nullptr)
        ReclaimKeywordStorage(keywordArray);
}
