// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf05260 NiParticles::SaveBinary
// Adapted bodies: none
#include "NiParticles_f05260.h"

// Saves base geometry data, four 16-bit particle fields, and the linked object ID to the NIF stream.
void NiParticles::SaveBinary(NiParticlesStream* a_stream)
{
    NiParticlesGeometryBase::SaveBinary(a_stream);
    WriteUInt16(a_stream->binaryStream2A0, &field160);
    WriteUInt16(a_stream->binaryStream2A0, &field162);
    WriteUInt16(a_stream->binaryStream2A0, &field164);
    WriteUInt16(a_stream->binaryStream2A0, &field166);
    a_stream->SaveLinkID(field158);
}
