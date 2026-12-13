// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f8bc0 Obj11f8bc0::Function11f8bc0
// CI hash: 0x11f8bc0 ?Function11f8bc0@Obj11f8bc0@@QEBA_NPEAUDataA11f8bc0@@PEAUDataB11f8bc0@@@Z
// Adapted bodies: none.
#include "Obj11f8bc0.h"

bool Obj11f8bc0::Function11f8bc0(DataA11f8bc0* a_arg1, DataB11f8bc0* a_arg2) const
{
    return (((a_arg2->unk04 - unk04) * (a_arg1->unk00 - unk00)) + ((unk04 - a_arg1->unk04) * (a_arg2->unk00 - unk00))) > 0.0f;
}
