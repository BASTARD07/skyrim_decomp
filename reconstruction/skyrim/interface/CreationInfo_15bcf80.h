// Source exposure: mixed (the pinned image listing; community declarations and names from CommonLibSSE-NG through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreationInfo_15bcf80: GUESS(low) STANDIN; guess: the CreationInfo of skyrim/interface/CreationInfo.h, whose other functions stand around this one in the image; that header has a string class of its own, which this function's release of its argument does not fit
// IsKnownId, TextOf_15bcf80, a_id, a_text: GUESS(low)
// BSString, data: from bscore/BSString_9a840.h, labelled there
#pragma once

#include "../../bscore/BSString_9a840.h"

// The characters of a string; one without characters reads as the empty text.
inline const char* TextOf_15bcf80(const BSString& a_text)
{
    // literal: OBSERVED; empty string
    return a_text.data ? a_text.data : "";
}

// What is known about one piece of content in the Creations menu.
class CreationInfo_15bcf80
{
public:
    // guess: a member function, since the first argument register is passed over; it uses nothing of the object.
    bool IsKnownId(BSString a_id) const;  // compared: 0x15bcf80
};
