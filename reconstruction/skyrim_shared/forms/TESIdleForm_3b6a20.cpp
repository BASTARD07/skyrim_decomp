// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6a20 TESIdleForm::~TESIdleForm
// Adapted bodies: none
#include "TESIdleForm_3b6a20.h"

#include "TESDataHandler_219ded8.h"
#include "../../gamebryo/nimain/NiFormArray.h"

// Tests one bit of a word by value.
static bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    const std::uint32_t shifted = a_word >> a_bit;
    return (shifted & 1u) != 0u;
}

// Takes the idle out of its parent's children and the manager's lists, then releases its children, strings and conditions.
TESIdleForm::~TESIdleForm()
{
    if (g_tls_0x5d8 && TestBit(formFlags, 3) && parentIdle != nullptr) {
        DetachIdleFromParent(parentIdle, this);
    }

    ClearConditions(&conditions);

    if (!g_dataHandler219ded8->IsClearingData()) {
        if (parentIdle != nullptr) {
            DetachIdleFromParent(parentIdle, this);
        } else {
            g_idleManager21a05f0->RemoveForm(this);
            if (NiFormArray* const loose = g_idleManager21a05f0->GetLooseIdleArray(this)) {
                const std::uint32_t index = loose->GetIndexForForm(this);
                if (index != NiFormArray::kNoIndex) {
                    RemoveFormAt(loose, index);
                    loose->Compact();
                }
            }
        }
    }

    if (childIdles) {
        const std::uint32_t count = childIdles->used;
        if (count != 0u) {
            std::uint32_t i = 0;
            do {
                if (childIdles) {
                    TESForm* const form = childIdles->GetFormAt(i);
                    if (form) {
                        TESIdleForm* const child = static_cast<TESIdleForm*>(form);
                        child->parentIdle = nullptr;
                        delete child;
                    }
                }
                ++i;
            } while (i < count);
        }
        NiFormArray* const children = childIdles;
        for (std::uint32_t i = 0; i < children->used; ++i) {
            children->items[i] = nullptr;
        }
        children->used = 0;
        children->occupied = 0;
        delete childIdles;
        childIdles = nullptr;
    }
}
