// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_58d800.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x58d800 Function58d800
#include "FreeFunction_58d800.h"

// Appends a new content entry if not already present, then loads and dispatches its content info.
void Function58d800(Owner_58d800* a_self, const Element58f0e0& a_item)
{
    for (std::uint32_t i = 0u; i < a_self->itemsE0.QSize(); ++i) {
        if (a_item == a_self->itemsE0[i]) {
            return;
        }
    }

    a_self->itemsE0.Add(a_item);

    ContentInfo_58d800 info;
    if (info.Load_15bd060()) {
        std::vector<ContentInfo_58d800*> list;
        ContentInfo_58d800* const        ptr = &info;
        list.push_back(ptr);
        Prepare_58d370(&info);
        Send_15bb460(3u, &list, nullptr);
    }
}
