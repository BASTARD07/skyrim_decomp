// Source exposure: mixed (community headers, the 2013 map and sibling names through SynchronizedMap_fc5de0.h; the pinned image listing).
// Code origin: original search using the shared task map declarations.
// SPDX-License-Identifier: CC0-1.0
// 0xfc49c0 SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::Find
// Adapted bodies: none
#include "SynchronizedMap_fc49c0.h"

// Find the key in a bucket, unlinking marked nodes and retrying if the chain changes.
template <>
bool TaskMap::MapInterface::Find(std::uint32_t a_bucket, const std::int64_t& a_key)
{
    MapLink* head = &map->buckets[a_bucket];
    for (;;) {
        previous = head;
        current = *previous;
        PublishHazard(kCurrentHazard, current.GetNode());
        MapLink first(current.GetNode(), false);
        if (previous->GetBits() != first.GetBits()) {
            continue;
        }
        for (;;) {
            if (!current.GetNode()) {
                return false;
            }
            next = current.GetNode()->next;
            PublishHazard(kNextHazard, next.GetNode());
            if (next.GetBits() != current.GetNode()->next.GetBits()) {
                break;
            }
            const std::int64_t currentKey = current.GetNode()->key;
            MapLink expected(current.GetNode(), false);
            if (previous->GetBits() != expected.GetBits()) {
                break;
            }

            if (!(next.GetBits() & MapLink::kMark)) {
                if (map->Slot0C(currentKey, a_key)) {
                    return map->Slot0D(currentKey, a_key);
                }
                SetPredecessor(current);
            } else {
                MapLink successor(next.GetNode(), false);
                if (!MapLink::CompareAndSwap(previous, successor.GetBits(), expected.GetBits())) {
                    break;
                }
                DeleteNode(current.GetNode());
            }
            current = next;
            PublishHazard(kCurrentHazard, next.GetNode());
        }
    }
}
