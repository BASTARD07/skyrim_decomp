// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce8830 MemoryHeap::~MemoryHeap
// Adapted bodies: none
#include "MemoryHeap_ce8830.h"

// Releases every reserved page, flags the heap as deleting (in the inline
// base step), then runs the base teardown.
MemoryHeap::~MemoryHeap() noexcept = default;
