// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11fade0 Obj11fade0::Function11fade0
// CI hash: 0x11fade0 ?Function11fade0@Obj11fade0@@QEBA_NPEAUDataA11fade0@@PEAUDataB11fade0@@PEAUDataC11fade0@@@Z
// Adapted bodies: none.
#include "Obj11fade0.h"

bool Obj11fade0::Function11fade0(DataA11fade0* a_arg1, DataB11fade0* a_arg2, DataC11fade0* a_arg3) const
{
    return !(((((a_arg2->unk00 - unk00) * (a_arg3->unk04 - unk04)) - ((a_arg3->unk00 - unk00) * (a_arg2->unk04 - unk04))) * (((a_arg2->unk00 - a_arg1->unk00) * (a_arg3->unk04 - a_arg1->unk04)) - ((a_arg3->unk00 - a_arg1->unk00) * (a_arg2->unk04 - a_arg1->unk04)))) > 0.0f);
}
