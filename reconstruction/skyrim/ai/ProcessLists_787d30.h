// Source exposure: mixed (the pinned image listing and its run-time type information; the merged unit ProcessLists_787c50 and what it draws on).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from reconstruction/skyrim/ai/ProcessLists_787c50.cpp and checked against the pinned image listing.
// ProcessLists_787d30: GUESS(low) STANDIN; the class of this function is not known. It is declared as derived from ProcessLists_787c50 to use that view's types; ProcessLists_787c50 does the same work with another visitor
// GetActors787d30, VisitActors78a860, a_center, a_radius, a_actors, a_filter, a_request, a_flag: GUESS(low)
// ProcessLists_787c50, ClearItems787c50, ReferenceArray787c50, Position787c50, ActorRequest787c50, GetActorsFilter: from skyrim/ai/ProcessLists_787c50.h, labelled there
// request: GUESS(low)
#pragma once

#include "ProcessLists_787c50.h"

class ProcessLists_787d30 : public ProcessLists_787c50
{
public:
    void GetActors787d30(const Position787c50& a_center, float a_radius, ReferenceArray787c50& a_actors, GetActorsFilter& a_filter, bool a_flag);  // compared: 0x787d30

    // callee at 0x78a860, declared only
    void VisitActors78a860(const Position787c50& a_center, float a_radius, const ActorRequest787c50& a_request, bool a_flag);
};
