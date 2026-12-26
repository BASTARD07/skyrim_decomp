// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; included header bscore/SynchronizedMap_fc5de0.h, which brings CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedMap, MapInterface, MapNode, MarkedNodePtr, NiPointer, BSTask, RemoveValue, FindValue, ScanForDeletedNodes, next, previous, a_index, a_value, GetNode, CompareExchange, current, DeleteNode, DecrementCount, nextHazard, currentHazard, previousHazard: from bscore/SynchronizedMap_fc5de0.h, labelled there
// TaskMap, following, marked, unlinked, removed: GUESS(low)
#pragma once

#include "SynchronizedMap_fc5de0.h"

#include <cstddef>

using TaskMap = SynchronizedMap<std::int64_t, NiPointer<BSTask>>;

static_assert(offsetof(TaskMap::MapNode, next) == 0x10, "next offset");
static_assert(offsetof(TaskMap::MapInterface, previous) == 0x20, "previous offset");
static_assert(offsetof(TaskMap::MapInterface, next) == 0x30, "next offset");

// noinline: the target calls this instance (0xfc5de0) out of line; it is compiled in SynchronizedMap_fc5de0.cpp.
extern template void SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::ScanForDeletedNodes();
