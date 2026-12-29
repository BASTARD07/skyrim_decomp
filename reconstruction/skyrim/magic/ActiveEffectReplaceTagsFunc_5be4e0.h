// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h and skyrim/magic/ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; community names; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the licence line is for the community names of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffectReplaceTagsFunc: from ActiveEffect_5bcc20.h, labelled there
// kHealthValue, Round5be4e0, a_value, whole: GUESS(low)
#pragma once

#include <cstdint>

#include "../../unmapped/support/DescriptionTags148b40_149520.h"
#include "ActiveEffect_5bcc20.h"

// The number of the actor value for health.
constexpr std::int32_t kHealthValue = 24;

// Rounds to the nearest whole number; a half goes up.
inline float Round5be4e0(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    return static_cast<float>(whole + (a_value - whole >= 0.5f));
}
