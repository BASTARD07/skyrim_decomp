// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x798330 MovementControllerNPC::Function798330
// Adapted bodies: none.
#include "MovementControllerNPC_798330.h"

void MovementControllerNPC::Function798330()
{
    if (!unk087)
        return;
    unk087 = 0;

    ResearchLayouts::SmartPtr found{ nullptr };
    auto* outer = reinterpret_cast<MovementControllerNPC*>(
        reinterpret_cast<std::uintptr_t>(this) - 0x140);
    if (Find153(outer, &ResearchLayouts::GetClassType7a78d0(), &found))
        found.ptr->Method7a7c50();
    outer->Function798b40();
}
