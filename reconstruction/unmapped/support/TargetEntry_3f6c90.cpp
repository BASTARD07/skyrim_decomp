// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x3f6c90 TargetEntry::TargetEntry
// CI hash: 0x3f6c90 ??0TargetEntry@@QEAA@AEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$04@@@@PEAX@Z
// Adapted bodies: none
#include "TargetEntry_3f6c90.h"

// Makes an entry for this target.
TargetEntry::TargetEntry(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner) : bhkTTNode(a_target, a_owner), status(0) {}
