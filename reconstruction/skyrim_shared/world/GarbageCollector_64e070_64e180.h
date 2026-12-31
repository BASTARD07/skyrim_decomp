// Source exposure: mixed (the pinned image listing, community headers, CrashLogger PDB names, symbol files and the Fallout 3, Fallout 4, fo4-private and New Vegas siblings through shared headers and resemblance reports).
// Code origin: original reconstruction using the collector and shared counted pointer declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, IncRefCount, refCount: from skyrim_shared/actors/PlayerCharacter_6b2330.h, labelled there
// GarbageCollector_64e070, GarbageCollection_64e070, Function64e180, a_child, garbageCollection, lock, actorNodes, g_canRunGC_tls_0x678, CollectionLock_64e070::Lock: from skyrim_shared/world/GarbageCollector_64e070.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); from bscore/AutoMemContext.h, labelled there
// Add: from bscore/BSTArray_3aa130.h, labelled there (fo4-private@1b765c70, author-permission). Unlock: from bscore/BSSpinLock.h, labelled there
// kCollectorContext, context, QueueForCollection, Array, U, a_object, a_queue, collector: GUESS(low)
#pragma once

#include "GarbageCollector_64e070.h"
#include "../actors/PlayerCharacter_6b2330.h"

constexpr std::uint32_t kCollectorContext = 0x59;
