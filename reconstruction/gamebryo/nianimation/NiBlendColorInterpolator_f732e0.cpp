// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf732e0 NiBlendColorInterpolator::LoadBinary_140CE0DF0
// CI hash: 0xf732e0 ?LoadBinary_140CE0DF0@NiBlendColorInterpolator@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiBlendColorInterpolator_f732e0.h"

// Loads the base data and the colour, then flags the colour as set when it differs from the sentinel.
void NiBlendColorInterpolator::LoadBinary_140CE0DF0(NiStream& a_stream)
{
    NiBlendInterpolator::LoadBinary(a_stream);
    colorValue.LoadBinary(a_stream);
    if (!(kInvalidColor == colorValue)) {
        colorUpdated = true;
    }
}
