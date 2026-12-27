// Source exposure: mixed (community, sibling and symbol declarations through project headers; the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x5ecb90 Item5ecb90::Load
// CI hash: 0x5ecb90 ?Load@Item5ecb90@@QEAAXPEAUInput@RecordList@@@Z
// Labels: DialogueItem_5ecb90.h.
// Adapted bodies: none.
#include "DialogueItem_5ecb90.h"

// 0x5ecb90
// Restores the lines, the current line and the four forms.
void Item5ecb90::Load(RecordList::Input* a_source)
{
    const unsigned count = a_source->ReadCount();
    for (unsigned i = 0; i < count; ++i) {
        Line5ecb90* line = new Line5ecb90;
        line->Load(a_source);
        lines.Append(line);
    }

    constexpr std::int16_t kNoSelection = -1;
    std::int16_t index = kNoSelection;
    a_source->ReadData(&index, sizeof(index), sizeof(index));
    if (index != kNoSelection) {
        Line5ecb90* const choice = LineAt(index);
        for (Node* node = &lines; node && !IsEnd(node); node = node->next) {
            if (choice == node->item) {
                current = node;
                break;
            }
        }
    }

    info = ReadForm<TESTopicInfo>(a_source);
    topic = ReadForm<TESTopic>(a_source);
    quest = ReadForm<TESQuest>(a_source);
    speaker = ReadForm<TESObjectREFR>(a_source);
}
