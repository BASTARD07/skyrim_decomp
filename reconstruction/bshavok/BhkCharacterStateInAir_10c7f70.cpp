// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c7f70 BhkCharacterStateInAir::`scalar deleting destructor'
// CI hash: 0x10c7f70 ??_GBhkCharacterStateInAir@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BhkCharacterStateInAir_10c7f70.h"

// The state owns nothing beyond its bases.
BhkCharacterStateInAir::~BhkCharacterStateInAir()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
BhkCharacterStateInAir::BhkCharacterStateInAir()
{
}
