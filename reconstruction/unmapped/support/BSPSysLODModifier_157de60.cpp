// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x157de60 BSPSysLODModifier::LoadBinary_141323F80
// Adapted bodies: none
#include "BSPSysLODModifier_157de60.h"

// Loads base modifier fields and four LOD parameters from the stream, then scales both LOD distances.
void BSPSysLODModifier::LoadBinary_141323F80(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.inputStream->ReadValue(lodBeginDistance);
    a_stream.inputStream->ReadValue(lodEndDistance);
    a_stream.inputStream->ReadValue(endEmitScale);
    a_stream.inputStream->ReadValue(endSize);
    order = 1;
    lodBeginDistance *= 1.0f / 3.0f;
    lodEndDistance *= 1.0f / 3.0f;
}
