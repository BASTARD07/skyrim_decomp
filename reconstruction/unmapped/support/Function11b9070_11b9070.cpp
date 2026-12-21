// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b9070 Function11b9070
// Adapted bodies: none
#include "Function11b9070_11b9070.h"

// Registers the object as the active instance via its secondary base view and initializes default float fields.
Function11b9070::Function11b9070() :
    SingletonInit11b9070(static_cast<BaseB11b9070&>(*this))
{
    BaseB11b9070& baseB = static_cast<BaseB11b9070&>(*this);
    baseB.unk08 = 180.0f;
    baseB.unk0C = 64.0f;
}
