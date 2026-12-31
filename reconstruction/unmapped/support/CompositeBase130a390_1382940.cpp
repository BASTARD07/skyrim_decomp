// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1382940 CompositeBase130a390::Slot07
// CI hash: 0x1382940 ?Slot07@CompositeBase130a390@@UEAAXXZ
// Adapted bodies: none
#include "CompositeBase130a390_1382940.h"

// Drops the children that are done: the others move to the front in turn, and the list is cut behind them.
void CompositeBase130a390::Slot07()
{
    bool dropped = false;
    std::size_t kept = 0;
    for (bnet::UniquePtr<PrimaryBase130a390>* child = ChildrenOf(this).begin(); child != Function12fc3a0(this); ++child) {
        if ((*child)->Slot06()) {
            dropped = true;
        } else {
            if (dropped) {
                SwapChildren(ChildAt(ChildrenOf(this), kept), *child);
            }
            ++kept;
        }
    }
    ResizeChildren(this, kept);
}
