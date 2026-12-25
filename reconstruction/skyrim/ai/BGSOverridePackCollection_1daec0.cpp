// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and the cited community bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_6_o2.cpp:125
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1daec0 BGSOverridePackCollection::ValidPackListForQuestFilter
// Adapted bodies: BGSOverridePackCollection::ValidPackListForQuestFilter and TESForm's initialized test follow the first cited sibling body (CC0-1.0); this game leaves the walk by moving to the end of the list. BSTArrayIterator, BSTArray::begin and BSTArray::end follow the second one (CC0-1.0). BSTArray::data, BSTArrayBase::size and BSTArrayBase::empty follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
#include "BGSOverridePackCollection_1daec0.h"

// Whether a form may be the package list of a quest: every entry of the list is a package that has no owner quest or is owned by
// the given one. No form at all is fine, another kind of form is not.
bool BGSOverridePackCollection::ValidPackListForQuestFilter(TESForm* apForm, TESQuest* a_quest)
{
    if (apForm) {
        if (apForm->formType == kFormListFormType) {
            BGSListForm* list = static_cast<BGSListForm*>(apForm);
            bool         valid = true;
            for (BSTArray<TESForm*>::iterator it = list->forms.begin(); it != list->forms.end();) {
                TESForm* form = *it;
                if (form && form->formType == kPackageFormType) {
                    TESPackage* package = static_cast<TESPackage*>(form);
                    if (package->ownerQuest) {
                        if (package->IsInitialized() && package->ownerQuest->formID != a_quest->formID) {
                            valid = false;
                        } else if (!package->IsInitialized()) {
                            std::uint32_t questID = package->iOwnerQuestID;
                            AddFormCompileIndex(questID, GetFormFile(package, kFirstFile));
                            if (questID != a_quest->formID) {
                                valid = false;
                            }
                        }
                    }
                } else {
                    valid = false;
                }
                // An entry that does not fit ends the walk by moving to the end of the list.
                if (valid) {
                    ++it;
                } else {
                    it = list->forms.end();
                }
            }
            return valid;
        }
        return false;
    }
    return true;
}
