// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing, except sub_140588F20, which follows its own solved unit; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: sub_140588F20 follows unmapped/support/BGSSaveLoadManager_624d70.cpp (CC0-1.0)
// g_threadTag_tls_0x768, kSaveThreadTag, savedTag, kNoId, key, name: GUESS(low); the first as in unmapped/support/BGSSaveLoadManager_624d70.h
#pragma once

#include "BGSSaveLoadManager.h"

extern __declspec(thread) std::uint32_t g_threadTag_tls_0x768;  // rva: 0x369a278

// The tag under which the manager allocates.
static constexpr std::uint32_t kSaveThreadTag = 0x5B;

// Keeps the name of the save used last and a value that goes with it.
// The body of 0x624d70, repeated here because the image holds an inlined copy of it in 0x624b40.
inline void BGSSaveLoadManager::sub_140588F20(const char* a_name, std::uint32_t a_value)
{
    const std::uint32_t savedTag = g_threadTag_tls_0x768;
    g_threadTag_tls_0x768 = kSaveThreadTag;
    lastFile.Set(a_name, 0);
    unk250 = a_value;
    g_threadTag_tls_0x768 = savedTag;
}
