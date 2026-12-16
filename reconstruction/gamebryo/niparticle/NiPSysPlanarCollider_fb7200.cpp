// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x213b70 (reconstruction/gamebryo/nimain/BSPortal_213b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb7200 NiPSysPlanarCollider::dtor_deleting
// Adapted bodies: none
// CI hash: 0xfb7200 ??_GNiPSysPlanarCollider@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysPlanarCollider_fb7200.h"

// Not compared: the destructor is inline in the class, so a constructor is defined here to make the compiler emit
// the virtual table and, beside it, the deleting destructor compared above (cookbook rule 14; docs/declaration-kit.md).
NiPSysPlanarCollider::NiPSysPlanarCollider() {}
