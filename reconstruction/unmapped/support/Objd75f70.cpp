// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd75f70 Objd75f70::Functiond75f70
// CI hash: 0xd75f70 ?Functiond75f70@Objd75f70@@SAPEAXPEAE@Z
#include "Objd75f70.h"

// Only the address of the subobject is needed. Its type is unknown.
void* Objd75f70::Functiond75f70(unsigned char* a_object)
{
    return a_object ? a_object + 0x18 : nullptr;
}
