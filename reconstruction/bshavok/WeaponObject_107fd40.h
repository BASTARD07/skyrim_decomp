// Source exposure: mixed (the pinned image listing; names and views of merged units and the sources their headers name, including a sibling resemblance that was not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none of this unit's own; IsKindOf and CastToRigidBody through bshavok/NiAVObject_1054aa0.h, which follows the merged gamebryo/nimain/NiAVObject_766a90.h and NiAVObject_24c340.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check for the included header; not opened; nothing was adapted from it; CC0-1.0)
// WeaponObject: EXE_RTTI STANDIN
// Function107fd40, Function10800b0, kText_1803c58, a_root, a_object, a_arg1, a_filter, a_child, a_ancestor, a_flag: GUESS(low)
#pragma once

#include "NiAVObject_1054aa0.h"
#include "bscore/BSFixedString.h"

// A collision object that blends animation and physics. Partial view.
class bhkBlendCollisionObject : public bhkCollisionObject
{
};

// The physics side of a weapon an actor holds. Partial view: the merged bshavok/WeaponObject_107fba0.h cannot be
// included with NiAVObject_1054aa0.h, which brings a CFilter of its own.
class WeaponObject
{
public:
    void Function107fd40(bool a_arg1, CFilter a_filter, NiAVObject* a_root, NiAVObject* a_object, bool a_flag);  // compared: 0x107fd40
};

// Joins the bodies of an object and of one above it.
void Function10800b0(bool a_arg1, CFilter a_filter, NiAVObject* a_child, NiAVObject* a_ancestor, bool a_flag);  // callee at 0x10800b0

extern const char kText_1803c58[];  // data at 0x1803c58
