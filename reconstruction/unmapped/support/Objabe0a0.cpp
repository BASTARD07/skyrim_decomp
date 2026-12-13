// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xabe0a0 Objabe0a0::Functionabe0a0
// CI hash: 0xabe0a0 ?Functionabe0a0@Objabe0a0@@QEAAPEAUDataAabe0a0@@PEAU2@_KPEAUDataCabe0a0@@@Z
// Adapted bodies: none.
#include "Objabe0a0.h"

DataAabe0a0* Objabe0a0::Functionabe0a0(DataAabe0a0* a_arg1, std::uint64_t a_arg2, DataCabe0a0* a_arg3)
{
    Localabe0a0 local;
    const auto result1 = Calleeab5750(&unk158, a_arg2);
    Calleeab5ce0(&unk158, &local, result1);
    if (local.unk00 != 0)
    {
        const auto result3 = Calleeab5aa0(&unk158, result1);
        a_arg3->unk00 = result3;
        a_arg1->unk00 = 1;
        return a_arg1;
    }
    a_arg3->unk00 = 0;
    a_arg1->unk00 = 0;
    return a_arg1;
}
