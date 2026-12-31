// Source exposure: mixed (community declarations; pinned-image observations, sibling sources through AutoMemContext).
// Adapted bodies: none in this file. The memory context guard is in bscore/AutoMemContext.h, credited there.
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB layout
// TESObjectCELL, TESObjectLAND, cellFlags, cellLand, SetLand: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "TESObjectCELL_2bf630.h"
#include "../../bscore/AutoMemContext.h"

#include <cstddef>
#include <cstdint>

class TESObjectLAND
{
public:
    virtual ~TESObjectLAND();
};
