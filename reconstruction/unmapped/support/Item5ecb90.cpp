// Source exposure: mixed (community, sibling and symbol declarations through project headers; the pinned image listing; the image's run-time type information; a sibling resemblance found by the origin check; skyrim_shared/saveload/SavedFormData_633120.h and unmapped/support/RecordList_5ec1e0.h; skyrim_shared/actors/ActorPackage_6e08a0.h for one name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x5ecb90 Item5ecb90::Load
// CI hash: 0x5ecb90 ?Load@Item5ecb90@@QEAAXPEAUInput@RecordList@@@Z
// Labels: Item5ecb90.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f4.cpp:691 resembles ReadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Item5ecb90::LineAt and Item5ecb90::Load follow RecordList::Load in unmapped/support/RecordList_5ec1e0.cpp. The origin check reports ReadForm as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f4.cpp:691 (CC0-1.0)
#include "Item5ecb90.h"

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
