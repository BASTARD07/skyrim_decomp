// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e6a10 AlchemyItem::Function1e6a10
// AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1e6a10, Obj1dbb40, CopyEntryTable1dc120: GUESS(low); names inferred from the calls the listing makes
#include "AlchemyItem_1e6a10.h"

void AlchemyItem::Function1e6a10(Obj1dbb40* a_arg)
{
    Obj1dbb40 dest;
    Obj1dbb40 source;
    dest = *reinterpret_cast<Obj1dbb40*>(this);
    source = *a_arg;
    CopyEntryTable1dc120(&dest, &source);
}
