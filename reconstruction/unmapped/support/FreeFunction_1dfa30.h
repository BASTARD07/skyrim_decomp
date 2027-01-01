// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, Set, Assign: from bscore/BSString_5bdd80.h and its includes, labelled there
// MakeFemaleModelPath1dfa30, kMaleFolder17f90e0, a_malePath, a_femalePath: GUESS(low)
#pragma once

#include "../../bscore/BSString_5bdd80.h"

// The folder part of a model path that marks the male model, with its separators.
extern const char kMaleFolder17f90e0[];  // data at 0x17f90e0

// Makes the path of the female model from that of the male one.
void MakeFemaleModelPath1dfa30(const char* a_malePath, BSString& a_femalePath);  // compared: 0x1dfa30
