// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xf76c90 NiBSplineData::SaveBinary_140CE4000
// CI hash: 0xf76c90 ?SaveBinary_140CE4000@NiBSplineData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiBSplineData_f76c90.h"

// Serializes the float and compact B-spline control point arrays to the output stream.
void NiBSplineData::SaveBinary_140CE4000(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);

    a_stream.outStream->WriteValues(&floatControlPointCount, 1);
    if (floatControlPointCount != 0) {
        a_stream.outStream->WriteValues(floatControlPoints, floatControlPointCount);
    }

    a_stream.outStream->WriteValues(&compactControlPointCount, 1);
    if (compactControlPointCount != 0) {
        a_stream.outStream->WriteValues(compactControlPoints, compactControlPointCount);
    }
}
