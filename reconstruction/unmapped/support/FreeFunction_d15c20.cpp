// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd15c20 Functiond15c20
// Adapted bodies: none
#include "FreeFunction_d15c20.h"

// Increments both GC node references in the pair, clears color bits, and relinks rooted nodes after the collector head.
void Functiond15c20(GCPair_d15c20* a_pair, GCCollector_d15c20* a_collector)
{
    if (GCNode_d15c20* const first = a_pair->first) {
        ++first->refCount;
        if (first->color != 0) {
            first->color = 0;
            if (HasBit_d15c20(first->flags, 27u)) {
                UnlinkNode_d15c20(first);
                LinkAfterRoots_d15c20(first, a_collector);
            }
        }
    }
    if (GCNode_d15c20* const second = a_pair->second) {
        ++second->refCount;
        if (second->color != 0) {
            second->color = 0;
            if (HasBit_d15c20(second->flags, 27u)) {
                UnlinkNode_d15c20(second);
                LinkAfterRoots_d15c20(second, a_collector);
            }
        }
    }
}
