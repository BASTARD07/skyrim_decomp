// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: adapted from the merged unit skyrim_shared/forms/TESFullName_1908c0 (0x1908c0): the same class and destructor, compared here for its deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c810 TESFullName::`scalar deleting destructor'
// CI hash: 0x14c810 ??_GTESFullName@@UEAAPEAXI@Z
// Adapted bodies: reconstruction/skyrim_shared/forms/TESFullName_1908c0.cpp
#include "TESFullName_14c810.h"

// Defined here so the deleting destructor is emitted beside the vftable.
TESFullName::~TESFullName() {}
