// Source exposure: mixed (community, sibling and symbol declarations through project headers; the pinned image listing; the image's run-time type information; a similar sibling body found by the origin check; skyrim_shared/saveload/SavedFormData_633120.h, unmapped/support/Obj5ecff0.h and unmapped/support/RecordList_5ec1e0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted; RecordList::Record::Load and LineAt follow RecordList::Load in unmapped/support/RecordList_5ec1e0.cpp; the rest is original reconstruction from the pinned image listing.
// 0x5ecb90 RecordList::Record::Load
// CI hash: 0x5ecb90 ?Load@Record@RecordList@@QEAAXPEAUInput@2@@Z
// Labels: in the header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f4.cpp:691 resembles ReadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: RecordList::Record::Load and LineAt follow RecordList::Load in unmapped/support/RecordList_5ec1e0.cpp. The origin check reports ReadForm as similar to the body named in the Sibling source line (CC0-1.0); ours is a short form written from the pinned image listing.
#include "RecordList_5ecb90.h"

// 0x5ecb90
// Restores the lines, the current line and the four forms.
void RecordList::Record::Load(RecordList::Input* a_source)
{
    const unsigned count = a_source->ReadCount();
    for (unsigned i = 0; i < count; ++i) {
        Line* line = new Line;
        line->Load(a_source);
        lines.Append(line);
    }

    constexpr std::int16_t kNoSelection = -1;
    std::int16_t index = kNoSelection;
    a_source->ReadData(&index, sizeof(index), sizeof(index));
    if (index != kNoSelection) {
        Line* const choice = LineAt(&lines, index);
        for (BSSimpleList<Line*>* node = &lines; node && !IsEnd(node); node = node->next) {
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
