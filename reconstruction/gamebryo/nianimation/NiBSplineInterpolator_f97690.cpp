// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf97690 NiBSplineInterpolator::SaveBinary
// Adapted bodies: none
#include "NiBSplineInterpolator_f97690.h"

// Serializes the base interpolator, time range endpoints, and spline/basis data link IDs.
void NiBSplineInterpolator::SaveBinary(NiBSplineStream& stream)
{
    NiBSplineInterpolatorBase::SaveBinary(stream);
    stream.ostr->WriteFloat(startTime);
    stream.ostr->WriteFloat(endTime);
    stream.SaveLinkID(splineData);
    stream.SaveLinkID(basisData);
}
