// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff11c0 BSFurnitureMarkerNode::SaveBinary
// Adapted bodies: none
#include "BSFurnitureMarkerNode_ff11c0.h"

// Save the marker count, then every marker's node data and two serialized fields.
void BSFurnitureMarkerNode::SaveBinary(NiStream& a_stream)
{
    MarkerNodeBase::SaveBinary(a_stream);
    std::uint32_t count = markerCount;
    a_stream.oStr->WriteValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Marker* marker = &markers[i];
        sub_edc070(marker, &a_stream);
        a_stream.oStr->WriteValue(marker->unk0C);
        a_stream.oStr->WriteValue(marker->unk10);
    }
}
