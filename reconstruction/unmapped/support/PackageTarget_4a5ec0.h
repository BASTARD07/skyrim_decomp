// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; unmapped/support/PackageTarget_4a64c0.h and unmapped/support/TESPackage_499cf0.h, labelled there).
// Code origin: the body of InitItem is adapted from the cited sibling and checked against the pinned image listing; the community declarations of the included headers are what the MIT line below covers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PackageTarget::InitItem, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729a00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:1175
// ReferenceHandle4a5ec0, a_ref: GUESS(low)
// PackageTarget, PTT_REFERENCE, PTT_OBJECT, PTT_LINKEDREF, PTT_INTERRUPT_DATA, GetRefHandle, handle, objType, object: from unmapped/support/PackageTarget_4a64c0.h, labelled there
// TESPackage, GetInterruptOverrideType: from unmapped/support/TESPackage_499cf0.h, labelled there
#pragma once

#include "PackageTarget_4a64c0.h"
#include "TESPackage_499cf0.h"

// A handle that is made straight from a reference; the merged ObjectRefHandle has no constructor of this kind.
class ReferenceHandle4a5ec0 : public ObjectRefHandle
{
public:
    explicit ReferenceHandle4a5ec0(TESObjectREFR* a_ref) : ObjectRefHandle(GetRefHandle(a_ref)) {}
};
