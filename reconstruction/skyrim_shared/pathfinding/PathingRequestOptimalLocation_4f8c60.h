// Source exposure: mixed (pinned image and cited declarations, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: adapted from the cited Fallout New Vegas sibling and checked against the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: PathingRequestOptimalLocation::CopyTo follows momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/pathfinding/pathingrequestoptimallocation.cpp
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/pathfinding/pathingrequestoptimallocation.cpp:32
// PathingRequestOptimalLocation, PathingRequestOptimalLocation::CopyTo: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)
// fPointHeight, m_fUnknownValue2, m_fUnknownValue3, m_fUnknownValue4: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)
// BSPathingRequest, BSPathingRequest::~BSPathingRequest, ::GetType, ::CopyTo: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// unknown08: GUESS(low); for the draft of this unit
#pragma once

#include "BSPathingLocation.h"

#include <cstdint>

class PathingRequestOptimalLocation : public BSPathingRequest
{
public:
    void CopyTo(BSPathingRequest& destination) override;

    float fPointHeight;
    float m_fUnknownValue2;
    float m_fUnknownValue3;
    float m_fUnknownValue4;
};
static_assert(sizeof(PathingRequestOptimalLocation) == 0x110, "PathingRequestOptimalLocation size");
