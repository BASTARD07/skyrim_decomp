// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x13abef0 Composite_13abef0::Slot00
// Adapted bodies: none
#include "Composite_13abef0.h"

// Takes in the child while the owner still exists; otherwise the child is destroyed.
void Composite_13abef0::Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child)
{
    if (!HasOwner()) {
        return;
    }
    ChildSink_13abef0::Slot00(static_cast<bnet::UniquePtr<PrimaryBase130a390>&&>(a_child));
}
