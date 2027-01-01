// Source exposure: mixed (the pinned image listing; community declarations; New Vegas sibling names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// GetTrespassState, g_trespassState20a0778, a_size: GUESS(low)
// Actor, ExtraDataList, TrespassPackage, TrespassStoryEvent683c70, BGSStoryEventManager: through Actor_683c70.h, labelled there
// TESObjectCELL, MemoryManager: through skyrim_shared/forms/TESObjectCELL_2b7650.h, labelled there
#pragma once

#include "../../skyrim_shared/forms/TESObjectCELL_2b7650.h"
#include "Actor_683c70.h"

extern std::uint32_t g_trespassState20a0778;  // data at 0x20a0778

// The state a new trespass package starts in.
inline std::uint32_t GetTrespassState() { return g_trespassState20a0778; }

// Packages live on the engine heap.
inline void* TrespassPackage::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
