// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26d7c0 TESFlora::ctor
// CI hash: 0x26d7c0 ??0TESFlora@@QEAA@XZ
// Adapted bodies: none
#include "TESFlora_26d7c0.h"

// Constructs a TESFlora form with form type 0x27, sets its form flag, and initializes data.
TESFlora::TESFlora()
{
    formType = 0x27;
    SetFormFlag(true);
    InitializeData();
}
