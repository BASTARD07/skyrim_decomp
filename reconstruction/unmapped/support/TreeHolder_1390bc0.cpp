// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Adapted bodies: none.
#include "TreeHolder_1390bc0.h"

// Empties the list, then frees it.
template <int Use>
void TreeHolder_1390bc0<Use>::Shutdown()
{
    if (first == last) {
        ClearAll();
    } else {
        ClearRange();
    }
    count = 0;
    Free();
}

template void TreeHolder_1390bc0<1>::Shutdown();
template void TreeHolder_1390bc0<2>::Shutdown();
