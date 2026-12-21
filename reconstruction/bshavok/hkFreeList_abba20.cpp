// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xabba20 hkFreeList::init
// Adapted bodies: none
#include "hkFreeList_abba20.h"

// external: 0xabba70 first stage, takes the owner and the first three arguments
void hkFreeList_PreInit(hkFreeList* a_self, void* a_b, void* a_c, void* a_d);
// external: 0xabc360 second stage, takes all six arguments (tail call)
void hkFreeList_PostInit(hkFreeList* a_self, void* a_b, void* a_c, void* a_d, void* a_e, void* a_f);

void hkFreeList::init(void* a_b, void* a_c, void* a_d, void* a_e, void* a_f)
{
    hkFreeList_PreInit(this, a_b, a_c, a_d);
    hkFreeList_PostInit(this, a_b, a_c, a_d, a_e, a_f);
}
