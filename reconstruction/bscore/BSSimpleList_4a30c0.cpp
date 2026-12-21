// Source exposure: mixed (sibling game-code declarations; the pinned image listing).
// Code origin: adapted from the sibling list header, then checked against the image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a30c0 BSSimpleList<TESPackage*>::AddTail
// CI hash: 0x4a30c0 ?AddTail@?$BSSimpleList@PEAVTESPackage@@@@QEAAXAEBQEAVTESPackage@@P6APEAV1@PEAV2@PEAX@Z2@Z
// Adapted bodies: BSSimpleList::AddTail (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210), listed in the header.
#include "BSSimpleList_4a30c0.h"

template void BSSimpleList<TESPackage*>::AddTail(TESPackage* const&, BSSimpleList<TESPackage*>* (*)(TESPackage*, void*), void*);
