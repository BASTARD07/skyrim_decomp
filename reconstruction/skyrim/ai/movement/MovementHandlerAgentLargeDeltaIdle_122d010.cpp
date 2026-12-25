// Source exposure: mixed (sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; it has no counterpart in the cited sibling files
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:114
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x122d010 MovementHandlerAgentLargeDeltaIdle::UpdateSmallDelta
// Adapted bodies: none in this file
#include "MovementHandlerAgentLargeDeltaIdle_122d010.h"

// Asks for an idle that fits the wanted movement and remembers when one starts. guess: not while the interface plays one already.
void MovementHandlerAgentLargeDeltaIdle::UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData)
{
    if (holder) {
        LargeDeltaInterface* const idles = holder->QueryInterface(gLargeDeltaInterfaceName);
        if (idles && !idles->Slot05()) {
            NiPoint3 velocity(0.0f, 0.0f, 0.0f);
            GetVector(arUpdateData.rUpdateData.Translation, velocity);
            if (Function1235090(movementState, idles, arUpdateData.rUpdateData.Angle, velocity)) {
                state = kIdlePlaying;
            }
        }
    }
}
