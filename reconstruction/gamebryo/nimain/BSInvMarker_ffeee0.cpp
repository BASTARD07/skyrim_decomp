// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and sibling source).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffeee0 BSInvMarker::SaveBinary
// Adapted bodies: none in this file; the stream helper behind it is described in BSInvMarker_ffeb50.cpp.
#include "BSInvMarker_ffeee0.h"

// Saves what every extra data object keeps, then the marker's own values.
void BSInvMarker::SaveBinary(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    values.Save(a_stream);
}
