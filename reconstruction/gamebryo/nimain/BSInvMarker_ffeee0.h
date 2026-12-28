// Source exposure: mixed (the pinned image listing; through the included header, community declarations, CrashLogger PDB names and sibling source).
// Code origin: the body of BSInvMarker::Values::Save is the one of the merged unit gamebryo/nimain/BSInvMarker_ffeb50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the stream helper it calls is described in BSInvMarker_ffeb50.cpp.
// Values, Save, a_stream: GUESS(low)
// BSInvMarker, NiStream, WriteValue, oStr, zoom, rotationX, rotationY, rotationZ: declared and labelled in BSInvMarker_ffeb50.h
#pragma once

#include "BSInvMarker_ffeb50.h"

// Writes the three rotations and then the zoom.
// NOTE: this is 0xffec40, which BSInvMarker_ffeb50.cpp compares; it is repeated here because that unit keeps the body in its .cpp.
inline void BSInvMarker::Values::Save(NiStream& a_stream) const
{
    a_stream.oStr->WriteValue(rotationX);
    a_stream.oStr->WriteValue(rotationY);
    a_stream.oStr->WriteValue(rotationZ);
    a_stream.oStr->WriteValue(zoom);
}
