// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f2ba0 Owner13f2ba0::Owner13f2ba0
// CI hash: 0x13f2ba0 ??0Owner13f2ba0@@QEAA@AEAV0@@Z
// Adapted bodies: none.
#include "Owner13f2ba0_13f2ba0.h"

// Builds the base part from the source object, then takes over the three trailing words of the source and leaves them zero there.
Owner13f2ba0::Owner13f2ba0(Owner13f2ba0& a_other) : Base13fadc0(a_other)
{
    // NOTE: original stores the empty values first, then copies the source's words and zeroes the source's; the swap forms (std::swap, std::exchange, manual temp) did not match.
    unk5750 = 0;
    unk5758 = 0;
    unk5760 = 0;
    unk5750 = a_other.unk5750;
    unk5758 = a_other.unk5758;
    unk5760 = a_other.unk5760;
    a_other.unk5750 = 0;
    a_other.unk5758 = 0;
    a_other.unk5760 = 0;
}
