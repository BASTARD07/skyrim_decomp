// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f0510 TESReactionForm::sub_14019E840
// Adapted bodies: none
#include "TESReactionForm_1f0510.h"

void TESReactionForm::sub_14019E840(StreamView1f0510* a_stream)
{
    bool flag = ((a_stream->flags1B >> 2) & 1) != 0;
    if (!flag) {
        return;
    }
    std::uint32_t count = 0;
    std::int32_t value = Callee639c70(a_stream);
    ReactionNode1f0510* node = &reactions;
    for (; node; node = node->next) {
        ReactionData1f0510* item = node->item;
        if (item) {
            Callee639b00(a_stream, item->f00, 0);
            Callee639f00(a_stream, &item->f08, 4, 4, 0);
            Callee639f00(a_stream, &item->f0C, 4, 4, 0);
            ++count;
        }
    }
    Callee639de0(a_stream, count, value);
}
