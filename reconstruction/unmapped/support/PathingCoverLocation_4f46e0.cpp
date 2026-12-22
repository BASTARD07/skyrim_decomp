// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f46e0 PathingCoverLocation::Serialize
// Adapted bodies: none.
#include "PathingCoverLocation_4f46e0.h"

// Serialize the cover location subobject, geometry vectors, and state flags through the stream interface.
void PathingCoverLocation::Serialize(PathingCoverStream& a_stream)
{
    sub08.Serialize(a_stream);
    a_stream.ReadVec3(vec38);
    a_stream.ReadVec3(vec44);
    a_stream.ReadVec3(vec50);
    a_stream.SerializeBool(flag5C);
    a_stream.SerializeByte(byte5D);
    a_stream.SerializeByte(byte5E);
    a_stream.SerializeByte(byte5F);
    a_stream.SerializeByte(byte60);
    a_stream.SerializeBool(flag61);
    a_stream.SerializeBool(flag62);
}
