// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd6ee0 Functiondd6ee0
// Adapted bodies: none
#include "FreeFunction_dd6ee0.h"

// Adds a_count copies of the value at the end.
void Functiondd6ee0(FillStyles_dd6ee0* a_styles, const FillStyle_dd6ee0& a_value, UPInt a_count)
{
    if (a_count == 0) {
        return;
    }
    const UPInt oldSize = a_styles->size;
    a_styles->Resize(a_styles, oldSize + a_count);
    FillRange_d31650(a_styles->data + oldSize, a_count, a_value);
}
