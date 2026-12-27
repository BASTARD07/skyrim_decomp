// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x405090 Function405090
// Adapted bodies: none.
#include "FreeFunction_405090.h"

// Looks up a float in g_table_405090 from the nested subobject's packed field, falling back to g_default_405090.
float Function405090(const Outer_405090* a_outer)
{
    if (a_outer && a_outer->unk18) {
        const Base2_405090* base = a_outer->unk18->unk10;
        std::uint32_t       flags = 0;
        if (a_outer->unk18->unk10 && base) {
            flags = base->unk2C;
        }
        return g_table_405090[(flags >> 8) & 0x1F];
    }
    return g_default_405090;
}
