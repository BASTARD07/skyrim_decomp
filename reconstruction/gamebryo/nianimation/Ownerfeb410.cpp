// Source exposure: mixed (pinned image and cited public declarations; through NiBSplineCompColorInterpolator_f78640.h, CommonLibSSE-NG declarations and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Code origin: original implementations based on the pinned game build. Stamped as a twin of matched 0xf78640 (gamebryo/nianimation/NiBSplineCompColorInterpolator_f78640): source copied, names replaced by placeholders.
// 0xfeb410 Ownerfeb410::Functionfeb410
#include "Ownerfeb410.h"

// guess: same compiled code as matched 0xf78640 apart from relocated fields; its role here is not established.
void Ownerfeb410::Functionfeb410(Ownerfeb410* dest, NiCloningProcess& cloning)
{
    NiBSplineColorInterpolator::CopyMembers(dest, cloning);
    dest->compressionParameters = compressionParameters;
}

Ownerfeb410::Ownerfeb410(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis) :
    NiBSplineColorInterpolator(data, handle, basis)
{
}

Ownerfeb410::Ownerfeb410(const NiColorA& value) :
    NiBSplineColorInterpolator(value)
{
}
