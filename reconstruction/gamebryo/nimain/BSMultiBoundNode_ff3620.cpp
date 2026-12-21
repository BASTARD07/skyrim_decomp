// Source exposure: mixed (community declarations and the contributor-owned pack; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff3620 BSMultiBoundNode::dtor_deleting
// CI hash: 0xff3620 ??_GBSMultiBoundNode@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to the sibling bodies cited below (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the body was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/tallgrassshaderproperty_decls.h:106
#include "BSMultiBoundNode_ff3620.h"

// The compared scalar deleting destructor (0xff3620) is generated from this definition, which it
// inlines. The standalone copy of this destructor is not compared or claimed in this unit.
BSMultiBoundNode::~BSMultiBoundNode()
{
    multiBound = nullptr;
}
