// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf593e0 NiControllerSequence::ctor
// Adapted bodies: none
#include "NiControllerSequence_f593e0.h"

#include <cfloat>

// A new sequence is inactive, unowned and empty; its key times start at the open bounds so the
// first activation sets them.
NiControllerSequence::NiControllerSequence() :
    arraySize(0),
    arrayGrowBy(0),
    seqWeight(1.0f),
    cycleType(0),
    frequency(1.0f),
    beginKeyTime(FLT_MAX),
    endKeyTime(-FLT_MAX),
    lastTime(-FLT_MAX),
    weightedLastTime(-FLT_MAX),
    lastScaledTime(-FLT_MAX),
    owner(nullptr),
    state(0),
    offset(-FLT_MAX),
    startTime(-FLT_MAX),
    endTime(-FLT_MAX),
    destFrame(-FLT_MAX),
    partnerSequence(nullptr),
    accumRoot(nullptr),
    curAnimNIdx(-1),
    numNotes(0),
    removableObjects(false)
{
}
