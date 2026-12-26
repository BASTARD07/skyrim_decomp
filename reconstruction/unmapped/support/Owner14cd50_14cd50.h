// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList_2409f0.h, declarations/TESForm.h and declarations/BaseFormComponent.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Owner14cd50::Function14cd50, Owner14cd50::IsInList, Owner14cd50::CompareNames.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_2_o2.cpp:103
// Adapted bodies: Function14cd50, IsInList and CompareNames, from src/f4staging/f4blk_140070000_2_o2.cpp (0x140072420) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// BSSimpleList, BSSimpleList::AddHead, m_item, m_pkNext: from bscore/BSSimpleList_2409f0.h, labelled there
// TESForm: from declarations/TESForm.h, labelled there
// BaseFormComponent: from declarations/BaseFormComponent.h, labelled there
// EffectSetting, TESFullName, GetFullNameLength, GetFullName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsInList, CompareNames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner14cd50, Function14cd50, List14cd50, g_effects2076650, unk08, a_excluded, a_sortByName, a_list, a_item, a_left, a_right, node, item, result, added, current, previous, inserted, left, right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSSimpleList_2409f0.h"
#include "../../declarations/TESForm.h"

// Partial view of the name component of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    void* unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Partial view of a magic effect, as far as its name component.
class EffectSetting : public TESForm, public TESFullName
{
};
static_assert(sizeof(EffectSetting) == 0x30, "the part of EffectSetting declared here");

typedef BSSimpleList<EffectSetting*> List14cd50;

// Stands for the game's global at 0x2076650, the first node of a list of effect settings. No unit defines it yet; skyrim_shared/magic/EffectSetting_14d330.h declares the same address as g_list2076650, with a node type of its own.
extern List14cd50 g_effects2076650;  // 0x2076650

class Owner14cd50
{
public:
    // Whether a node of the list holds the item.
    static bool IsInList(const List14cd50& a_list, const EffectSetting* a_item)
    {
        const List14cd50* node = &a_list;
        while (node) {
            if (node->m_item == a_item) {
                return true;
            }
            node = node->m_pkNext;
        }
        return false;
    }

    // Compares the names of two effects as strings.
    static int CompareNames(const EffectSetting* a_left, const EffectSetting* a_right)
    {
        const char* right = a_right->GetFullName();
        const char* left = a_left->GetFullName();
        return std::strcmp(left, right);
    }

    // Returns a new list of the items that are not in a_excluded, in name order when asked, otherwise each added at the head. The walk over the global list stops at its first empty node.
    static List14cd50* Function14cd50(const List14cd50& a_excluded, bool a_sortByName);
};
