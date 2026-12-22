// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8e350 Functione8e350
// Adapted bodies: none
#include "FreeFunction_e8e350.h"

// Calls HelperE95f50 unless flag07 is set and HelperE95140 returns true.
void Functione8e350(ObjE8e350* obj, std::uint32_t value)
{
    if (obj->flag07 == 0u || !HelperE95140(obj)) {
        HelperE95f50(obj, value);
    }
}
