// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing with community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: CRASHLOGGER_PDB(59818@2026.10.24)
// Clear: GUESS(low); resets all four counts
#pragma once

#include <cstdint>

// Storage needed by the solver for the constraints of one owner.
struct hkpConstraintInfo
{
    // Resets the storage totals for an empty group of constraints.
    inline void Clear()
    {
        maxSizeOfSchema = 0;
        sizeOfSchemas = 0;
        numSolverResults = 0;
        numSolverElemTemps = 0;
    }

    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo size");
