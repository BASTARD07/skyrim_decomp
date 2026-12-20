// Source exposure: mixed (the executable's run-time type information, through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the cleanup is that of matched 0x456f90 (skyrim/ai/BGSProcedureTreeOneChildExecState_456f90), whose header supplies two types.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x456b10 Owner456b10::~Owner456b10
// CI hash: 0x456b10 ??1Owner456b10@@UEAA@XZ
// Adapted bodies: none
#include "Owner456b10.h"

// guess: a state that adds nothing to the one-child state it derives from; only the parent's cleanup is left to do.
Owner456b10::~Owner456b10() {}
