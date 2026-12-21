// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf7b380 NiBSplineTransformInterpolator::LoadBinary
// Adapted bodies: none
#include "NiBSplineTransformInterpolator_f7b380.h"

// One typed read through the stream's function table; the width starts at the element size.
template <class T>
static inline void ReadValue(NiBinaryStream* binary, T* value)
{
    std::uint32_t size = sizeof(T);
    binary->_absoluteCurrentPos += binary->_readFn(binary, value, sizeof(T), &size, 1);
}

void NiBSplineTransformInterpolator::LoadBinary(NiStream& stream)
{
    NiBSplineInterpolator::LoadBinary(stream);
    value.LoadBinary(stream);
    ReadValue(stream.iStr, &translationHandle);
    ReadValue(stream.iStr, &rotationHandle);
    ReadValue(stream.iStr, &scaleHandle);
}
