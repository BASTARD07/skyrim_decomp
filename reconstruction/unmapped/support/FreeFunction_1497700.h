// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original declarations over the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// BSScript::BoundScript::SimpleValue: from unmapped/support/ScatterTableTraits_148cb20.h, labelled there; BSScrapArray: from bscore/BSScrapArray.h, labelled there
// CopyArrayElements, a_value, a_out: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "unmapped/support/ScatterTableTraits_148cb20.h"

// Fills a scratch array with one plain value per element of an array value.
void CopyArrayElements(const BSScript::BoundScript::SimpleValue& a_value, BSScrapArray<BSScript::BoundScript::SimpleValue>& a_out);  // compared: 0x1497700
