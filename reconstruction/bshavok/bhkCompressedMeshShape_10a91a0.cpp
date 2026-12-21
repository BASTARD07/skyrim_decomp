// Source exposure: mixed (community declarations and one community body; CrashLogger community PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a91a0 bhkCompressedMeshShape::SaveBinary
// Adapted bodies: NiBinaryStream::binary_write and NiBinaryStream::write in the header (see there); the compared body is original
#include "bhkCompressedMeshShape_10a91a0.h"

// Saves the shape base, then the Havok shape's radius and the vector after it, then the link to the shape
// data; the flag the first virtual call fills is handed back at the end.
void bhkCompressedMeshShape::SaveBinary(NiStream& a_stream)
{
    bool flag;
    Unk_2F(&flag);

    const hkpCompressedMeshShape* shape = static_cast<const hkpCompressedMeshShape*>(referencedObject);
    bhkShape::SaveBinary(a_stream);

    const float radius = shape->radius;
    a_stream.oStr->write(&radius, 1);
    a_stream.oStr->write(&shape->unk120, 1);
    a_stream.SaveLinkID(data.get());

    Unk_2B(flag);
}
