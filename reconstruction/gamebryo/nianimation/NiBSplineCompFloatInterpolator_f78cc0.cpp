// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Code origin: original implementations based on the pinned game build.
// 0xf78cc0 NiBSplineCompFloatInterpolator::CopyMembers
// 0xf78d00 NiBSplineCompFloatInterpolator::LoadBinary
// 0xf78d90 NiBSplineCompFloatInterpolator::SaveBinary
// 0xf78df0 NiBSplineCompFloatInterpolator::IsEqual
// 0xf78f20 NiBSplineCompFloatInterpolator::ctor(NiBSplineData*, std::uint32_t, NiBSplineBasisData*)
// 0xf78f60 NiBSplineCompFloatInterpolator::ctor(float)
// 0xf791a0 NiBSplineCompFloatInterpolator::dtor
#include "NiBSplineCompFloatInterpolator_f78cc0.h"

void NiBSplineCompFloatInterpolator::CopyMembers(NiBSplineCompFloatInterpolator* dest, NiCloningProcess& cloning)
{
    NiBSplineFloatInterpolator::CopyMembers(dest, cloning);
    dest->compressionParameters = compressionParameters;
}

void NiBSplineCompFloatInterpolator::LoadBinary(NiStream& stream)
{
    NiBSplineFloatInterpolator::LoadBinary(stream);
    compressionParameters.LoadBinary(stream);
}

void NiBSplineCompFloatInterpolator::SaveBinary(NiStream& stream)
{
    NiBSplineFloatInterpolator::SaveBinary(stream);
    compressionParameters.SaveBinary(stream);
}

bool NiBSplineCompFloatInterpolator::IsEqual(NiObject* other)
{
    return NiBSplineFloatInterpolator::IsEqual(other) &&
           compressionParameters == static_cast<const NiBSplineCompFloatInterpolator*>(other)->compressionParameters;
}

NiBSplineCompFloatInterpolator::NiBSplineCompFloatInterpolator(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis) :
    NiBSplineFloatInterpolator(data, handle, basis)
{
}

NiBSplineCompFloatInterpolator::NiBSplineCompFloatInterpolator(float value) :
    NiBSplineFloatInterpolator(value)
{
}
