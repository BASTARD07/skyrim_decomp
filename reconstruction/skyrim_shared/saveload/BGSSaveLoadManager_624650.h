// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing, except the bodies that the .cpp names under Adapted bodies; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included header names its own
// ComputeHash64, a_outHash, hash, entry, it, removed, sentinel, following: GUESS(low)
#pragma once

#include "BGSSaveLoadManager.h"

void ComputeHash64(std::uint32_t* a_outHash, std::uint64_t a_key);  // callee at 0xce25f0
