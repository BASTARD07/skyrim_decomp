// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing.
// 0xf9bad0 NiPSysEmitterCtlr::InterpolatorIsCorrectType
// Adapted bodies: none
#include "NiPSysEmitterCtlr_f9bad0.h"

// Checks whether the given interpolator matches one of the accepted runtime types for the requested slot index.
bool NiPSysEmitterCtlr::InterpolatorIsCorrectType(InterpolatorBase* a_interpolator, std::uint16_t a_index) const
{
    if (a_index == 0) {
        if (IsTypeKindOf(&g_interpType0, a_interpolator) || IsTypeKindOf(&g_interpType1, a_interpolator)) {
            return true;
        }
    } else if (a_index == 1) {
        if (IsTypeKindOf(&g_interpType2, a_interpolator) || IsTypeKindOf(&g_interpType3, a_interpolator)) {
            return true;
        }
    }
    return false;
}
