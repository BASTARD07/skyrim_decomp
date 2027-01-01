// Build sse-steam-1-7-104. Source exposure: binary-analysis (class names and bases from the image's
// RTTI; the object size and the inlined destructor body from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// SPDX-License-Identifier: CC0-1.0
// hkLimitedHingeConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo: EXE_RTTI
// hkSerializableCinfo: STANDIN EXE_RTTI; only the members and destructors the function needs
// hkpConstraintData: EXE_RTTI
// hkpConstraintData: GUESS(low); for the draft of this unit
// hkConstraintCinfo::SetConstraintData: GUESS(low); releases the constraint data the info holds
#pragma once

#include "hkConstraintCinfo_3f9490.h"

struct hkLimitedHingeConstraintCinfo : public hkConstraintCinfo
{
public:
    hkLimitedHingeConstraintCinfo();
};
static_assert(sizeof(hkLimitedHingeConstraintCinfo) == 0x28, "hkLimitedHingeConstraintCinfo size from the deleting destructor");
