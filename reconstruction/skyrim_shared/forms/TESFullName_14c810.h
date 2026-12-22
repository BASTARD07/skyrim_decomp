// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: adapted from the merged unit skyrim_shared/forms/TESFullName_1908c0 (0x1908c0): the same class and destructor, compared here for its deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName: EXE_RTTI
// BaseFormComponent, BSFixedString, fullName: as labelled in TESFullName_1908c0.h
#pragma once

#include "TESFullName_1908c0.h"

static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");
