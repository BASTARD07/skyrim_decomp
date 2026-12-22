// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfea960 BSBodyMorphOffsetsExtraData::LoadBinary
// Adapted bodies: none.
#include "BSBodyMorphOffsetsExtraData_fea960.h"

// Load the vertex morph offset count and packed 3-component half-float offset array from a stream.
void BSBodyMorphOffsetsExtraData::LoadBinary(BodyMorphStream* a_stream)
{
    BodyMorphExtraDataBase::LoadBinary(a_stream);
    a_stream->binaryStream->Read(&count18, 4u, 4u);
    if (count18 != 0u) {
        offsets20 = new BodyMorphHalf[count18 * 3u];
        a_stream->binaryStream->Read(offsets20, count18 * 3u * 2u, 2u);
    } else {
        offsets20 = nullptr;
    }
}
