// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffed90 BSInvMarker::LoadBinary
// Adapted bodies: none
#include "BSInvMarker_ffed90.h"

// Loads inventory marker rotation and zoom values from the binary stream.
void BSInvMarker::LoadBinary(NiStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);

    struct MarkerValues
    {
        float         zoom;
        std::uint16_t rotX;
        std::uint16_t rotY;
        std::uint16_t rotZ;
    };

    MarkerValues values = { 1.0f, 0, 0, 0 };
    a_stream.iStr->Read(&values.rotX, 1);
    a_stream.iStr->Read(&values.rotY, 1);
    a_stream.iStr->Read(&values.rotZ, 1);
    a_stream.iStr->Read(&values.zoom, 1);

    rotationX = values.rotX;
    rotationY = values.rotY;
    rotationZ = values.rotZ;
    zoom = values.zoom;
}
