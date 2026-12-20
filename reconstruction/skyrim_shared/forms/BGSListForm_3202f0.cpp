// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing; sibling symbol-file names).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Names: see BGSListForm_3202f0.h
// 0x3202f0 BGSListForm::Function3202f0
#include "BGSListForm_3202f0.h"

bool BGSListForm::Function3202f0(std::uint32_t a_type)
{
    bool result = true;
    for (auto it = forms.Begin(); result && it != forms.End(); ++it) {
        result &= (*it)->formType == a_type;
    }
    return result;
}
