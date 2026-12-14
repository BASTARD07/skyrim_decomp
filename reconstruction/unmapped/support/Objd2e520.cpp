// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd2e520 Objd2e520::Functiond2e520
// CI hash: 0xd2e520 ?Functiond2e520@Objd2e520@@QEAAXPEAUDataAd2e520@@@Z
// Adapted bodies: none.
#include "Objd2e520.h"

void Objd2e520::Functiond2e520(DataAd2e520* a_arg1)
{
    unk186 &= ~2;
    unkE8 = a_arg1;
    const auto result1 = Calleed35710(a_arg1);
    unkF8 = result1;
    const auto result2 = a_arg1->Vfunc34();
    unkF0 = result2;
}
