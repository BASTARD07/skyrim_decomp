// Source exposure: mixed (community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridArray, GridCellArray, length, cells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateManagedNodes, CellUpdateManagedNodes, g_updateToggle: GUESS(low); read from the listing
#pragma once

#include "GridCellArray_227190.h"

extern bool g_updateToggle;

void CellUpdateManagedNodes(TESObjectCELL* a_cell);
