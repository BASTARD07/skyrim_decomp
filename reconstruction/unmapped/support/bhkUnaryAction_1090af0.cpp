// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1090af0 bhkUnaryAction::SaveBinary_140DEB7E0
// Adapted bodies: none
#include "bhkUnaryAction_1090af0.h"

// Writes the action's linked target object to the stream and delegates to the base SaveBinary helper.
void bhkUnaryAction::SaveBinary_140DEB7E0(NiStream1090af0* a_stream)
{
    ActionInner1090af0* const inner = (referencedObject10 != nullptr) ? referencedObject10->inner30 : nullptr;
    void* value = nullptr;
    if (inner != nullptr) {
        value = inner->field18;
    }
    a_stream->Slot0C(value);
    Function10827d0(a_stream);
}
