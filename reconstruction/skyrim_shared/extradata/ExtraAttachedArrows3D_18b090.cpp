// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18b090 ExtraAttachedArrows3D::IsEqual
// CI hash: 0x18b090 ?IsEqual@ExtraAttachedArrows3D@@QEAA_NPEAV1@@Z
// Adapted bodies: none
#include "ExtraAttachedArrows3D_18b090.h"

bool ExtraAttachedArrows3D::IsEqual(ExtraAttachedArrows3D* a_other)
{
    const std::uint32_t count = this->count;
    bool flag = false;
    if (a_other->count == count) {
        std::uint32_t i = 0;
        flag = true;
        while (i < count && flag) {
            const Unk18B090Entry& other = a_other->entries[i];
            const Unk18B090Entry& mine = entries[i];
            const bool equal = (mine.field00 == other.field00 && mine.field08 == other.field08);
            ++i;
            flag = equal ? flag : false;
        }
    }
    return !flag;
}
