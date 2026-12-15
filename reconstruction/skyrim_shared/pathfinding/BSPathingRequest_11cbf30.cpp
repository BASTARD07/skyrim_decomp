// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x11cbf30 BSPathingRequest::Func6_1410B9E40
// CI hash: 0x11cbf30 ?Func6_1410B9E40@BSPathingRequest@@UEAAXPEAVPathingStream@@@Z
#include "BSPathingRequest_11cbf30.h"

// Format the two embedded points into a text buffer and pass each to the stream with its label.
void BSPathingRequest::Func6_1410B9E40(PathingStream* a_stream)
{
    char text[kTextBufferSize];
    unk10.Function11b7d90(text, kTextBufferSize);
    a_stream->Slot06(0, 1, gStartLabel, text);
    unk58.Function11b7d90(text, kTextBufferSize);
    a_stream->Slot06(0, 1, gGoalLabel, text);
}
