// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x1098710 (leaves/NullSafePtrGet): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xbf6320 Ownerbf6320::Functionbf6320
// CI hash: 0xbf6320 ?Functionbf6320@Ownerbf6320@@QEAAPEAXXZ
#include "Ownerbf6320.h"

// Returns the target's val through obj, or null when obj is null.
void* Ownerbf6320::Functionbf6320()
{
    return obj ? obj->val : nullptr;
}
