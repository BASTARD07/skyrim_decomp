// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf38640 NiCapsuleBV::SaveBinary
// CI hash: 0xf38640 ?SaveBinary@NiCapsuleBV@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiCapsuleBV_f38640.h"

// Save the base data, the two end points and two scalars, then call Update.
void NiCapsuleBV::SaveBinary(NiStream& a_stream)
{
    NiBoundingVolume::SaveBinary(a_stream);
    unk08.SaveBinary(a_stream);
    unk14.SaveBinary(a_stream);
    WriteToStream(a_stream.output, unk20);
    WriteToStream(a_stream.output, unk3C);
    Update();
}
