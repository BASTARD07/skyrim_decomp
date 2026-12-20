// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17b500 ExtraWaterCurrentZoneData::ctor
// Adapted bodies: none.
#include "ExtraWaterCurrentZoneData_17b500.h"

ExtraWaterCurrentZoneData::ExtraWaterCurrentZoneData()
    : BSExtraData(),
      referenceToActionMap(),
      cellAction(nullptr),
      affectedCell(nullptr),
      angularVelocity(g_zeroPoint),
      linearVelocity(g_zeroPoint)
{
}
