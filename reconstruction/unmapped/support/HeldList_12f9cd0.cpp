// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Adapted bodies: none.
#include "HeldList_12f9cd0.h"

// Releases the list together with what its elements hold.
template <int Use>
HeldList_12f9cd0<Use>::~HeldList_12f9cd0() = default;

template HeldList_12f9cd0<1>::~HeldList_12f9cd0();
template HeldList_12f9cd0<2>::~HeldList_12f9cd0();
