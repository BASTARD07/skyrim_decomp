// Source exposure: mixed (community headers, the 2013 map and sibling names through SynchronizedMap_fc5de0.h; the pinned image listing).
// Code origin: original search using the shared task map declarations.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedMap, BSTask, NiPointer, MapInterface, MapLink, MapNode, ScanForDeletedNodes, Find, DeleteNode, GetNode, GetBits, CompareAndSwap, kMark, a_bucket, a_key, current, next, previous, SetPredecessor, PublishHazard, kCurrentHazard, kNextHazard, map, key, buckets, Slot0C, Slot0D: from bscore/SynchronizedMap_fc5de0.h, labelled there
// TaskMap, head, first, expected, successor, currentKey: GUESS(low)
#pragma once

#include "SynchronizedMap_fc5de0.h"

using TaskMap = SynchronizedMap<std::int64_t, NiPointer<BSTask>>;
static_assert(offsetof(TaskMap, buckets) == 0x18, "map buckets offset");

// noinline: compared callee 0xfc5de0, the scan for deleted nodes, which SynchronizedMap_fc5de0.cpp compiles.
extern template void TaskMap::MapInterface::ScanForDeletedNodes();  // callee at 0xfc5de0

template <>
bool TaskMap::MapInterface::Find(std::uint32_t a_bucket, const std::int64_t& a_key);  // compared: 0xfc49c0
