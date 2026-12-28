// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling-build symbol names and sibling sources through the included headers).
// Code origin: the constant is written from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kWrapperMemoryContext: GUESS(low)
// bhkRigidBody, bhkRigidBodyCinfo, AutoMemContext, ScrapHeap, MemoryManager: from the included headers, labelled there
#pragma once

#include "../bscore/AutoMemContext.h"
#include "bhkRigidBody.h"
#include "bhkRigidBody_10568d0.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;
