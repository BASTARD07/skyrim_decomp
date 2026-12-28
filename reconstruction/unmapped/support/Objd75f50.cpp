// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd75f50 Objd75f50::Functiond75f50
// CI hash: 0xd75f50 ?Functiond75f50@Objd75f50@@SAPEAXPEAE@Z
#include "Objd75f50.h"

// Only the address of the subobject is needed. Its type is unknown.
void* Objd75f50::Functiond75f50(unsigned char* a_object)
{
    return a_object ? a_object + 0x18 : nullptr;
}
