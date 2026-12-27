// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x733f00 Obj733f00::Function733f00
// CI hash: 0x733f00 ?Function733f00@Obj733f00@@QEAAXXZ
// Labels: in the header of this unit.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Obj733f00.h"

// 0x733f00
// Empties the arrays of the block and frees it.
// NOTE: original empties each array first, though the destructor that delete runs empties it too.
void Obj733f00::Function733f00()
{
    if (lists288) {
        Lists733f00*& block = lists288;
        for (std::uint32_t i = 0; i < 92; ++i) {
            block->lists[i].Clear();
        }
        delete lists288;
        lists288 = nullptr;
    }
}
