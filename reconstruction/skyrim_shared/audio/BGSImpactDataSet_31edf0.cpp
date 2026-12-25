// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_e_o2.cpp:830
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_e_o2.cpp:776 (ImpactMap::lookup)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_c_o2.cpp:1449 (the caller, for the visitor's name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d40000_3_f4.cpp:158 (read after the match; it gives the name TESDataHandler::ForEachFormOfType)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:158 resembles BSTArrayIterator::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:87 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:89 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSImpactDataSet::ImpactMaterialVisitor::operator() and ImpactMap::Find, after the cited sibling bodies; TESDataHandler::ForEachFormOfType, after the form loop in reconstruction/bsscript/Script_3463b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31edf0 TESDataHandler::ForEachFormOfType
#include "BGSImpactDataSet_31edf0.h"

// Visits the loaded forms of one type until the visitor asks to stop.
template <class T, class Visitor>
void TESDataHandler::ForEachFormOfType(FormType a_type, Visitor& a_visitor)
{
    BSTArray<TESForm*, BSTArrayHeapAllocator>& forms = formArrays[static_cast<std::uint8_t>(a_type)];
    for (BSTArrayIterator<TESForm*> it = forms.Begin(); it != forms.End();) {
        if (a_visitor(static_cast<T*>(*it)) != BSContainer::ForEachResult::kContinue) {
            it = forms.End();
        } else {
            ++it;
        }
    }
}

template void TESDataHandler::ForEachFormOfType<BGSMaterialType, BGSImpactDataSet::ImpactMaterialVisitor>(
    FormType a_type, BGSImpactDataSet::ImpactMaterialVisitor& a_visitor);
