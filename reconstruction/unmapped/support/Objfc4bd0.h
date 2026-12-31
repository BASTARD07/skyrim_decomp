// Source exposure: mixed (pinned image listing and merged task map declarations with RTTI, symbol and sibling names).
// Code origin: original search using the merged map interface.
// SPDX-License-Identifier: CC0-1.0
// Objfc4bd0, Functionfc4bd0, TaskMap, Publish: GUESS(low) STANDIN; value search in the task map.
// bucket, key, task, start, head, held, link, slot, unmarked, successor: GUESS(low)
// SynchronizedMap, BSTask, NiPointer, MapInterface, MapNode, MapLink, ScanForDeletedNodes: via SynchronizedMap_fc5de0.h, labelled there.
#pragma once
#include "bscore/SynchronizedMap_fc5de0.h"

using TaskMap = SynchronizedMap<std::int64_t, NiPointer<BSTask>>;

// The task-map specialization is emitted by bscore/SynchronizedMap_fc5de0.cpp.
// noinline: Functionfc4bd0 calls this explicit instantiation out of line at 0xfc5de0.
extern template void SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::ScanForDeletedNodes();

// MapInterface::Find tests the key. This search matches the task instead.
struct Objfc4bd0 : TaskMap::MapInterface
{
    using MapLink = TaskMap::MapLink;

    // Publish a hazard before checking that the link still points to this node.
    void Publish(unsigned slot, const MapLink& link)
    {
        *hazards[slot] = link.GetNode();
        // Another thread may reclaim the node once it sees no hazard.
        _mm_mfence();
    }

    bool Functionfc4bd0(unsigned bucket, const NiPointer<BSTask>& key);
};
