// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5a3110 MarkerReader5a3110<Owner5a3060>::ReadMarker
// CI hash: 0x5a3110 ?ReadMarker@?$MarkerReader5a3110@VOwner5a3060@@@@QEAAEXZ
// 0x15dc230 MarkerReader5a3110<Owner15de200>::ReadMarker
// CI hash: 0x15dc230 ?ReadMarker@?$MarkerReader5a3110@VOwner15de200@@@@QEAAEXZ
// Adapted bodies: none.
#include "MarkerReader5a3110.h"

// The two streams the image has this function for; the body is in the template.
template std::uint8_t MarkerReader5a3110<Owner5a3060>::ReadMarker();
template std::uint8_t MarkerReader5a3110<Owner15de200>::ReadMarker();
