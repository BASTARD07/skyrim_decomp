// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6b3e0 NodeFinder::Find
// CI hash: 0xa6b3e0 ?Find@NodeFinder@@QEBAPEAUNodea6b3e0@@UNamea6b3e0@@@Z
// Adapted bodies: none
#include "NodeFinder_a6b3e0.h"

// A name that is not in the first list gives nothing. The second list is only used for a parent that is missing in the first.
Nodea6b3e0* NodeFinder::Find(Namea6b3e0 a_name) const
{
    Nodea6b3e0* node = Finda76d00(a_name, first);
    if (node) {
        if (node->parentCount > 0) {
            node = FindByName(node->GetFirstParent(), first);
        }
        if (!node) {
            node = Finda76d00(a_name, second);
        }
    }
    return node;
}
