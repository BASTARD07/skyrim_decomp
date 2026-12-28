// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and the run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData, BSFaceGenKeyframe, BSFaceGenKeyframeMultiple, DialogueHandle: from BSFaceGenAnimationData_423010.h, labelled there
// BSFaceGenAnimationData::Function423510, a_timer, a_expressions, a_modifiers, a_custom, a_blink, kExpressionCount, kBlinkState, values: GUESS(low)
#pragma once

#include <cstdint>

#include "BSFaceGenAnimationData_423010.h"

// guess: the number of values that an expression has
constexpr std::uint32_t kExpressionCount = 17;
// guess: the state in which the eyes wait for blinkDelay to pass
constexpr std::uint32_t kBlinkState = 5;
