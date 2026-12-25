// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/Arraye1ef90.h and thirdparty/scaleform/GRefCountNTSImpl.h, labelled there; thirdparty/scaleform/Arraye1ee70_e1ee70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe18110 Object_e18110::~Object_e18110
// CI hash: 0xe18110 ??1Object_e18110@@UEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_7_o2.cpp:773
// Adapted bodies: Object_e18110::~Object_e18110, from src/f4staging/f4blk_142300000_7_o2.cpp (0x1423077e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_e18110.h"

// Empties the array, frees the pointer at 20, then destroys the members, last one first.
Object_e18110::~Object_e18110()
{
    pointer30.Resize(0);
    const bool hasBuffer = pointer20 != nullptr;
    if (hasBuffer) {
        GMemory::Free(pointer20);
        // NOTE: original clears the pointer after freeing it although the object is being destroyed.
        pointer20 = nullptr;
    }
}
