// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB layout
// TESObjectCELL, TESWorldSpace, formFlags, cellFlags, worldSpace, GetCantWaitHere: CRASHLOGGER_PDB(59818@2026.10.24)
// DisallowsWaiting: GUESS(low) STANDIN
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

class TESWorldSpace
{
public:
    bool DisallowsWaiting() const;
};
