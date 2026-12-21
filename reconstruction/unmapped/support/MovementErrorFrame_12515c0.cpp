// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12515c0 MovementErrorFrame::Read
// Adapted bodies: none
#include "MovementErrorFrame_12515c0.h"

// Deserializes the four three-component error vectors and elapsed time from the reader.
void MovementErrorFrame::Read(MovementErrorReader* reader)
{
    linearError.Read(reader);
    linearRate.Read(reader);
    angularError.Read(reader);
    angularRate.Read(reader);
    reader->ReadFloat(elapsedTime);
}
