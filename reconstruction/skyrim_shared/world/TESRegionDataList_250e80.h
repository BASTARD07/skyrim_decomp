// Source exposure: mixed (the pinned image listing; the declarations of the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TESRegionDataList, TESRegionData, BSSimpleList: from the included header, labelled there
#pragma once

#include "TESRegionDataList_251000.h"

extern template BSSimpleList<TESRegionData*>::~BSSimpleList();  // noinline: target calls the list's destructor
