// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x272070 TESLevItem::Function272070
// Adapted bodies: none
#include "TESLevItem_272070.h"

// Returns whether every entry is of form type a_formType, looking through nested leveled item lists.
bool TESLevItem::Function272070(std::uint32_t a_formType)
{
    bool            result = true;
    LEVELED_OBJECT* list = entries;
    if (list) {
        for (std::uint8_t i = 0; i < numEntries && result; ++i) {
            TESForm* form = list[i].form;
            if (form) {
                if (form->formType != kLeveledItem) {
                    if (form->formType == a_formType) {
                        continue;
                    }
                    result = false;
                } else {
                    result = reinterpret_cast<TESLevItem*>(form)->Function272070(a_formType);
                }
            }
        }
    }
    return result;
}
