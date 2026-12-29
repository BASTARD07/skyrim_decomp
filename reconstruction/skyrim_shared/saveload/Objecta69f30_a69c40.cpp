// Source exposure: mixed (the pinned image listing; bscore/BSFixedString.h, bscore/BSTArray_ce0a20.h and skyrim_shared/saveload/BGSSaveLoadGame_619670.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lists, pooled texts and file collections come from the headers of the unit.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xa69c40 Objecta69f30::Functiona69c40
// CI hash: 0xa69c40 ?Functiona69c40@Objecta69f30@@QEAA_NAEBV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@@Z
#include "Objecta69f30_a69c40.h"

// Tells whether the names of the loaded files fit a_saved, a list of file names in load order. Without a loaded file any list fits.
bool Objecta69f30::Functiona69c40(const BSTArray<BSFixedString, BSTArrayHeapAllocator>& a_saved)
{
    NameLista69c40 names;
    const TESDataHandler& handler = *g_dataHandler219ded8;
    CollectNames(handler, names);

    if (names.QSize() == 0) {
        return true;
    }
    if (names.QSize() != a_saved.QSize()) {
        if (names.QSize() > a_saved.QSize()) {
            // More files are loaded: the saved ones must stand first, in the same order.
            for (std::uint32_t i = 0; i < a_saved.QSize(); ++i) {
                if (!SameText(names[i], a_saved.QItems()[i])) {
                    return false;
                }
            }
        } else if (names.QSize() < a_saved.QSize()) {
            // Fewer files are loaded: each must stand at its own or at the next place of the saved list.
            // NOTE: original does not look at the last loaded file.
            for (std::uint32_t i = 0; i < names.QSize() - 1; ++i) {
                if (!SameText(names[i], a_saved.QItems()[i]) && !SameText(names[i], a_saved.QItems()[i + 1])) {
                    return false;
                }
            }
        } else {
            // NOTE: original: never reached, since two different counts are always more or fewer. guess: the tests name both cases and let nothing else pass.
            return false;
        }
        return true;
    }
    for (std::uint32_t i = 0; i < names.QSize(); ++i) {
        if (!SameText(names[i], a_saved.QItems()[i])) {
            return false;
        }
    }
    return true;
}
