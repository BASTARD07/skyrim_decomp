// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7e5930 Explosion::sub_140739080
// Adapted bodies: none
#include "Explosion_7e5930.h"

float Explosion::sub_140739080()
{
    if (unk13C >= 0.0f)
        return unk13C;
    unk13C = Function420210(unk40, unkBC);
    if (!unk118)
        goto done;
    switch (unk118->type190) {
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
        break;
    default:
        goto done;
    }
    ResultHolder* result = Function7e59f0();
    if (!result)
        goto done;
    {
        std::int32_t type = unk118->type190;
        SubObj* sub = &result->sub;
        float inner = sub->Function41e900(sub->Slot01(type));
        unk13C = inner * unk13C;
    }
done:
    return unk13C;
}
