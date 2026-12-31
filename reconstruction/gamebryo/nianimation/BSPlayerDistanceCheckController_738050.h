// Source exposure: mixed (community and FNV declarations through gamebryo/nianimation/NiTimeController_ef7cf0.h; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPlayerDistanceCheckController, NiTimeController, NiAVObject: EXE_RTTI
// NiTimeController::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// fCheckDistance, fLastDistance, pfnCallback: SYMBOLS(fo4-pdb)
// DistanceCallback, kPlayerDistanceActive: GUESS(low)
#pragma once

#include <cstdint>

#include "NiTimeController_ef7cf0.h"

class NiAVObject;

static_assert(0x48 == sizeof(NiTimeController), "the base controller ends where the distance values start");

class BSPlayerDistanceCheckController : public NiTimeController
{
public:
    using DistanceCallback = void (*)(NiAVObject*, std::uint32_t, bool);

    // A flag bit of the base controller this class turns on at construction.
    static constexpr std::uint16_t kPlayerDistanceActive = 0x100;

    BSPlayerDistanceCheckController();  // compared: 0x738050
    ~BSPlayerDistanceCheckController() override;

    // 48
    float            fCheckDistance[0x2];
    // 50
    float            fLastDistance;
    // 58
    DistanceCallback pfnCallback;
};
static_assert(0x60 == sizeof(BSPlayerDistanceCheckController), "the controller ends after the callback");
