// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x32bd50 BGSStandardSoundDef::~BGSStandardSoundDef
// CI hash: 0x32bd50 ??1BGSStandardSoundDef@@UEAA@XZ
// Adapted bodies: none
#include "BSISoundDescriptor_32bd50.h"

// Releases the owned condition list before member and base sound-descriptor teardown.
BGSStandardSoundDef::~BGSStandardSoundDef()
{
    delete conditions;
    conditions = nullptr;
}
