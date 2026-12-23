// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1390bc0 TreeHolder_1390bc0<1>::~TreeHolder_1390bc0
// CI hash: 0x1390bc0 ??1?$TreeHolder_1390bc0@$00@@QEAA@XZ
// 0x1390c40 TreeHolder_1390bc0<2>::~TreeHolder_1390bc0
// CI hash: 0x1390c40 ??1?$TreeHolder_1390bc0@$01@@QEAA@XZ
// Adapted bodies: none.
#include "TreeHolder_1390bc0.h"

// Empties the list, then frees it.
template <int Use>
TreeHolder_1390bc0<Use>::~TreeHolder_1390bc0()
{
    if (first == last) {
        ClearAll();
    } else {
        ClearRange();
    }
    count = 0;
    Free();
}

template TreeHolder_1390bc0<1>::~TreeHolder_1390bc0();
template TreeHolder_1390bc0<2>::~TreeHolder_1390bc0();
