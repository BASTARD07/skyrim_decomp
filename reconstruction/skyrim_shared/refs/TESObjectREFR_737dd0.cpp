// Source exposure: mixed (sibling declarations; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing, except BSSimpleList::RemoveHead in the header, adapted from the FNV sibling list header (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x737dd0 TESObjectREFR::sub_1406915A0
// CI hash: 0x737dd0 ?sub_1406915A0@TESObjectREFR@@QEAAXXZ
// Adapted bodies: BSSimpleList::RemoveHead, in the header, from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (CC0-1.0). The other resemblances the origin check reports are listed below; those files were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:114 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32965 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_737dd0.h"

// Guess: drop this reference from a global reference list.
void TESObjectREFR::sub_1406915A0()
{
    TESObjectREFR* ref = this;
    if (ref) {
        gRefList737dd0.Remove(ref);
    }
}
