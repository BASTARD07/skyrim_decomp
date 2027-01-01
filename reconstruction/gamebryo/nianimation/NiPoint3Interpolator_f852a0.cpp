// Source exposure: mixed (community headers, the pinned image listing and sibling sources through the shared pointer).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction from the listing with the adapted pointer destructor and reference release.
// 0xf852a0 NiPoint3Interpolator::dtor_deleting
// CI hash: 0xf852a0 ??_GNiPoint3Interpolator@@UEAAPEAXI@Z
// Adapted bodies: the pointer destructor and reference release are credited in gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiRefObject.h respectively.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
#include "NiPoint3Interpolator_f852a0.h"

// The constructor emits the vftable and with it the deleting destructor in this object.
NiPoint3Interpolator::NiPoint3Interpolator()
{
}
