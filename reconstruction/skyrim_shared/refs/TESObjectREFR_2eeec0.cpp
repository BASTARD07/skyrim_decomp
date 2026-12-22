// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2eeec0 TESObjectREFR::GetBoundMin_1402947D0
// CI hash: 0x2eeec0 ?GetBoundMin_1402947D0@TESObjectREFR@@QEBA?AUNiPoint3@@XZ
// Adapted bodies: none known. The origin check reports NiPoint3::operator-= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66 (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2eeec0.h"

NiPoint3 TESObjectREFR::GetBoundMin_1402947D0() const
{
    NiAVObject* obj3D = Get3D2eeec0();
    if (obj3D) {
        BSBound* bound = static_cast<BSBound*>(obj3D->GetExtraData(g_bbxName14332e3b0));
        if (bound) {
            g_boundMin1431df348 = bound->center;
            g_boundMin1431df348 -= bound->extents;
            return g_boundMin1431df348;
        }
    }
    return objectReference->GetBoundMin277a00();
}
