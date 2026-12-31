// Source exposure: mixed (community declarations; the image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect: EXE_RTTI; slot 0x18 of its vftable holds the compared function, the CrashLogger name for the address, HUDMeter::ProcessMessage, does not fit
// ActiveEffect, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::GetMagnitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x18 and the callee at 0x5bb0a0
// ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::value, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x18 and 0x1C of RE/V/ValueModifierEffect.h, value at 0x94
// kSmallestValue, magnitudeNow, share, ratio, atLeastZero: GUESS(low)
#pragma once

#include "ValueModifierEffect_5e7000.h"

static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// Amounts no larger than this count as zero.
constexpr float kSmallestValue = 0.0001f;
