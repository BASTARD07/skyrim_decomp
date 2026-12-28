// Source exposure: mixed (the pinned image listing; through BSInvMarker_ffeb50.h, labelled there: community declarations, CrashLogger PDB names and sibling source).
// Code origin: the body of BSInvMarker::Values::Save is the one of the merged unit gamebryo/nimain/BSInvMarker_ffeb50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file
// Save, a_stream: GUESS(low)
// BSInvMarker, NiExtraData, NiStream, SaveBinary, Values, values, WriteValue, oStr, zoom, rotationX, rotationY, rotationZ: from gamebryo/nimain/BSInvMarker_ffeb50.h, labelled there
#pragma once

#include "BSInvMarker_ffeb50.h"

// Writes the three rotations and then the zoom.
// NOTE: this is 0xffec40. The merged unit that compares it keeps the body in its .cpp file, so it is repeated here.
inline void BSInvMarker::Values::Save(NiStream& a_stream) const
{
    a_stream.oStr->WriteValue(rotationX);
    a_stream.oStr->WriteValue(rotationY);
    a_stream.oStr->WriteValue(rotationZ);
    a_stream.oStr->WriteValue(zoom);
}
