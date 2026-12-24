// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd1c4e0 Ownerd1c4e0::Ownerd1c4e0
// CI hash: 0xd1c4e0 ??0Ownerd1c4e0@@QEAA@PEAVObjectd1c4e0@@I@Z
#include "Ownerd1c4e0.h"

// Keeps the object, with a reference to it, and the value.
Ownerd1c4e0::Ownerd1c4e0(Objectd1c4e0* a_object, std::uint32_t a_value) :
    unk00(a_object)
{
    if (a_object) {
        ++a_object->unk08;
    }
    unk08 = a_value;
}
