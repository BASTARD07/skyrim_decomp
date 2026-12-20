// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf829d0 NiPathController::~NiPathController
// Adapted bodies: none
#include "NiPathController_f829d0.h"

NiPathController::~NiPathController()
{
    field58.ResetPath();
    field60.ResetPath();
    FreePathData(field68);
}
