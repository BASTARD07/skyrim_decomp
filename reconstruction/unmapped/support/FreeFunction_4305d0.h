// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the pinned listing, using the unpublished local 0x20cde0 probe anchor declarations and body.
// SPDX-License-Identifier: CC0-1.0
// ProbeKey, ProbeTable, Function4305d0: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_20cde0.h"

ProbeKey** Function4305d0(const ProbeTable* table, const ProbeKey* key, const ProbeKey* removed);  // compared: 0x4305d0
