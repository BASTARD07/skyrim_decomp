// Source exposure: mixed (the pinned image listing and run-time names, community declarations, sibling sources and symbols through included headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SwapBytes, a_data: GUESS(low) STANDIN; inferred from the member accesses
#pragma once

#include "BGSCameraShot.h"
#include "../../skyrim_shared/forms/TESSound_388640.h"

// Turns the settings of a shot around after they were read from a file of the other byte order:
// the three time factors first, then the rest.
inline void SwapBytes(CAMERA_SHOT_DATA& a_data)
{
    ByteOrder::Swap(a_data.playerTimeMult);
    ByteOrder::Swap(a_data.targetTimeMult);
    ByteOrder::Swap(a_data.globalTimeMult);
    ByteOrder::Swap(a_data.cameraAction);
    ByteOrder::Swap(a_data.location);
    ByteOrder::Swap(a_data.target);
    ByteOrder::Swap(a_data.flags);
    ByteOrder::Swap(a_data.maxTime);
    ByteOrder::Swap(a_data.minTime);
    ByteOrder::Swap(a_data.targetPercentBetweenActors);
    ByteOrder::Swap(a_data.nearTargetDistance);
}
