// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1507d0 MagicItem::InitItemImpl
// Adapted bodies: none
#include "MagicItem_1507d0.h"

namespace
{
struct FormFlagsView1507d0
{
    std::uint8_t unk00[0x10];
    std::uint32_t formFlags;  // 10
};
}  // namespace

void MagicItem::InitItemImpl()
{
    auto* flagsView = reinterpret_cast<FormFlagsView1507d0*>(this);
    if ((static_cast<std::uint8_t>(flagsView->formFlags >> 3) & 1u) != 0) {
        return;
    }
    Callee1d89d0(&keywordForm, this);
    hostileCount = 0;
    for (std::uint32_t i = 0; i < effects.size; ++i) {
        if (effects.data[i]) {
            effects.data[i]->Function148660(this);
            if (effects.data[i]->Function1489c0()) {
                ++hostileCount;
            }
        }
    }
    if (effects.size != 0) {
        GetDelivery();
    }
    SetInitialized(this, true);
}
