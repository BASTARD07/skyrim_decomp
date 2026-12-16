// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c87f0 BhkCharacterStateOnGround::`scalar deleting destructor'
// CI hash: 0x10c87f0 ??_GBhkCharacterStateOnGround@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BhkCharacterStateOnGround_10c87f0.h"

// The state owns nothing beyond its bases.
BhkCharacterStateOnGround::~BhkCharacterStateOnGround()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
BhkCharacterStateOnGround::BhkCharacterStateOnGround()
{
}
