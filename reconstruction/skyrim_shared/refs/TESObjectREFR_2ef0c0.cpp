// Source exposure: mixed (community declarations and the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original; written from pinned-image observations, names from the cited sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none known. The origin check reports NiPoint3::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x2ef0c0 TESObjectREFR::Function2ef0c0
// CI hash: 0x2ef0c0 ?Function2ef0c0@TESObjectREFR@@SA?AUNiPoint3@@PEAVNiAVObject@@@Z
#include "TESObjectREFR_2ef0c0.h"

// Guess: the upper corner of a node's bound extra data, or the zero point without one.
NiPoint3 TESObjectREFR::Function2ef0c0(NiAVObject* a_root)
{
    if (a_root) {
        BSBound* bound = static_cast<BSBound*>(a_root->GetExtraData(g_boundExtraDataName332e3b0));
        if (bound) {
            g_boundMax31df358 = bound->center;
            g_boundMax31df358 += bound->extents;
            return g_boundMax31df358;
        }
    }
    return g_zeroPoint331c458;
}
