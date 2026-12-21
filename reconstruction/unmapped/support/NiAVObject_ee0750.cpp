// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xee0750 NiAVObject::SaveBinary
// CI hash: 0xee0750 ?SaveBinary@NiAVObject@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiAVObject_ee0750.h"

// Serializes the object's base fields, flags, local transform, and collision link to the stream.
void NiAVObject::SaveBinary(NiStream& a_stream)
{
    NiObjectNET::SaveBinary(a_stream);
    a_stream.outputStream->WriteValue(flags);
    local.translate.SaveBinary(a_stream);
    local.rotate.SaveBinary(a_stream);
    a_stream.outputStream->WriteValue(local.scale);
    a_stream.SaveLinkID(collisionObject);
}
