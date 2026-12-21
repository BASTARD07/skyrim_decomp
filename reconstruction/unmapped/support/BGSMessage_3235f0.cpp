// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x3235f0 BGSMessage::BGSMessage
// CI hash: 0x3235f0 ??0BGSMessage@@QEAA@XZ
// Adapted bodies: none
#include "BGSMessage_3235f0.h"

// Constructs a message form with default flags, display time, and null references.
BGSMessage::BGSMessage()
{
    formType = 0x69u;
    icon = nullptr;
    flags = 1u;
    displayTime = 2u;
    ownerQuest = nullptr;
}
