// Source exposure: mixed (community, sibling and symbol declarations through project headers; the pinned image listing; the image's run-time type information; a sibling resemblance found by the origin check).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// RecordList, Input, ReadCount, ReadData, kNoSelection, MemoryManager, Obj5ecff0, BSSimpleList: from RecordList_5ec1e0.h and Obj5ecff0.h, labelled there
// TESForm, TESObjectREFR, TESQuest, TESTopic, TESTopicInfo: from skyrim_shared/saveload/SavedFormData_633120.h, labelled there
// Item5ecb90, Line5ecb90, ReadForm, lines, IsEnd, node, LineAt, a_index, current, info, topic, quest, speaker, unk00, a_source, a_formID: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f4.cpp:691 resembles ReadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Item5ecb90::LineAt and Item5ecb90::Load follow RecordList::Load in unmapped/support/RecordList_5ec1e0.cpp. The origin check reports ReadForm as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f4.cpp:691 (CC0-1.0)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/saveload/SavedFormData_633120.h"
#include "Obj5ecff0.h"
#include "RecordList_5ec1e0.h"

TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// One line of the list, built by the constructor at 0x5ecff0.
struct Line5ecb90 : Obj5ecff0
{
    Line5ecb90();                              // 0x5ecff0
    void Load(RecordList::Input* a_source);    // callee at 0x5ed270

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(Line5ecb90) == 0x40, "line allocation size");

// The object that unmapped/support/RecordList_5ec1e0.h lists as its records.
class Item5ecb90
{
public:
    using Node = BSSimpleList<Line5ecb90*>;

    void Load(RecordList::Input* a_source);  // compared: 0x5ecb90

    static bool IsEnd(const Node* node) { return !node->next && !node->item; }

    // The line at a place in the list, or null.
    Line5ecb90* LineAt(std::int16_t a_index)
    {
        std::int16_t position = 0;
        for (Node* node = &lines; node && !IsEnd(node); node = node->next) {
            if (position == a_index) {
                return node->item;
            }
            ++position;
        }
        return nullptr;
    }

    std::uint32_t   unk00;    // 00
    Node            lines;    // 08
    Node*           current;  // 18
    TESTopicInfo*   info;     // 20
    TESTopic*       topic;    // 28
    TESQuest*       quest;    // 30
    TESObjectREFR*  speaker;  // 38
};
static_assert(offsetof(Item5ecb90, current) == 0x18, "current offset");

// Reads a form number and finds the form of the wanted class.
template <class T>
inline T* ReadForm(RecordList::Input* a_source)
{
    std::uint32_t formID = 0;
    a_source->ReadFormID(formID);
    return dynamic_cast<T*>(LookupFormByID(formID));
}
