// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xef25a0 (reconstruction/gamebryo/nimain/BSTriShape_ef25a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef2520 BSSkinnedDecalTriShape::dtor_deleting
// Adapted bodies: none
// CI hash: 0xef2520 ??_GBSSkinnedDecalTriShape@@UEAAPEAXI@Z
// 0xef24d0 BSSkinnedDecalTriShape::~BSSkinnedDecalTriShape
// CI hash: 0xef24d0 ??1BSSkinnedDecalTriShape@@UEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSSkinnedDecalTriShape_ef2520.h"

// Not compared: the destructor is inline in the class, so a constructor is defined here to make the compiler emit
// the virtual table and, beside it, the deleting destructor compared above (cookbook rule 14; docs/declaration-kit.md).
BSSkinnedDecalTriShape::BSSkinnedDecalTriShape() {}
