// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x458ef0 BGSProcedureTreeConditionalItem::`scalar deleting destructor'
// 0x456f60 BGSProcedureTreeConditionalItem::~BGSProcedureTreeConditionalItem
// CI hash: 0x456f60 ??1BGSProcedureTreeConditionalItem@@UEAA@XZ
// Adapted bodies: none
#include "BGSProcedureTreeConditionalItem_458ef0.h"

// Destroys the condition, then the base. Defined here so the deleting destructor is emitted beside the vftable.
BGSProcedureTreeConditionalItem::~BGSProcedureTreeConditionalItem() {}
