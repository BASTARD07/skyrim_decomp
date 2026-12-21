// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x182a30 ExtraEnableStateChildren::~ExtraEnableStateChildren
// CI hash: 0x182a30 ??1ExtraEnableStateChildren@@UEAA@XZ
// Adapted bodies: none
#include "ExtraEnableStateChildren_182a30.h"

// Clears the linked list of child reference handles before member and base teardown.
ExtraEnableStateChildren::~ExtraEnableStateChildren()
{
    children.RemoveAll(nullptr, nullptr);
}
