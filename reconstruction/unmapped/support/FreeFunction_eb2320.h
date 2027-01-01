// Source exposure: mixed (pinned image listing and community declarations through MemoryManager.h).
// Code origin: original reconstruction using the pool entry declared in FreeFunction_eb2bb0.h.
// SPDX-License-Identifier: CC0-1.0
// ReleasePoolEntry, entry: GUESS(low)
// StringEntry_eb2bb0, atomicFlags: STANDIN GUESS(low)
#pragma once

#include "FreeFunction_eb2bb0.h"
#include "../../bscore/MemoryManager.h"

// The adjacent allocator at 0xeb22c0 uses the same header size as 0xeb27d0 and writes the same field at 0x10.
// The pool lookup at 0xeb2bb0 updates the flags and reference count together with an atomic operation.
void ReleasePoolEntry(StringEntry_eb2bb0* entry);  // compared: 0xeb2320
