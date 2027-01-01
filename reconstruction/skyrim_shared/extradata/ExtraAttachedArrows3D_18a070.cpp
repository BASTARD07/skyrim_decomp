// Source exposure: mixed (sibling sources; community declarations; public symbol names; merged units; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// first, index: GUESS(low)
// 0x18a070 ExtraAttachedArrows3D::Update
// Adapted bodies: none in this file; the header names those of DataItem
#include "ExtraAttachedArrows3D_18a070.h"

// Goes through the arrows that are too old, the oldest first. Those that no longer show are taken away, the others start
// to fade out; without a_fade all of them are taken away at once.
void ExtraAttachedArrows3D::Update(bool a_fade)
{
    std::uint16_t       index = oldestStorage;
    const std::uint16_t first = index;
    while (data[index].IsExpired()) {
        if (!a_fade || !data[index].IsVisible()) {
            data[index].Reset();
            ++oldestStorage;
            if (oldestStorage == data.QSize()) {
                oldestStorage = 0;
            }
        } else if (!data[index].IsFading()) {
            data[index].StartFading();
        }

        ++index;
        if (index == data.QSize()) {
            index = 0;
        }
        if (index == first) {
            break;
        }
    }
}
