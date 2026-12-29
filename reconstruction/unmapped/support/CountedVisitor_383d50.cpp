// Source exposure: mixed (the pinned image listing; community headers and run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x383d50 CountedVisitor_383d50::~CountedVisitor_383d50
// Adapted bodies: none
#include "CountedVisitor_383d50.h"

void Start_383d50();

// Emission helper, not compared (docs/declaration-kit.md): a constructor that can fail makes the compiler write the implicit
// destructor.
CountedVisitor_383d50::CountedVisitor_383d50()
{
    Start_383d50();
}
