// Source exposure: mixed (community declarations, 2013 map names and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk follows the merged Script::ClearAllProfilerTimers (0x3463b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7371a0, kFootstepFormType, kFootstepContext, handler, it: GUESS(low); 0x6E is the footstep entry of the community form-type list
// Function_737270, Obj737270, Obj737040: GUESS(low); declared as in the merged unmapped/support/FreeFunction_737270.h, whose own array header cannot be included beside this one
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bsscript/Script_3463b0.h"

struct Obj737270;  // a form with a pooled string, a footstep here
class Obj737040;   // the list of names the footsteps are recorded in

// Records the string of one footstep; always answers kKeepVisiting.
std::int32_t Function_737270(Obj737270& a_object);  // callee at 0x737270

// The form-type index of footsteps.
constexpr std::size_t kFootstepFormType = 0x6E;
static_assert(offsetof(TESDataHandler, formArrays) + kFootstepFormType * sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0xA60, "footsteps place");

// The allocation context the walk runs in.
constexpr std::uint32_t kFootstepContext = 0x2B;

// The callers pass the list of names; the recording function reaches it on its own.
void Function7371a0(Obj737040*);  // compared: 0x7371a0
