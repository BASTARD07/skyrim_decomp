// Near miss: 12.25 alignment distance | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x757a70 PlayerCharacter::UpdateCrosshairs
// Adapted bodies: none
#include "include/757a70/PlayerCharacter_757a70.h"

// Resolves the target under the crosshair and writes its display text into the crosshair entry,
// or clears the entry when there is no usable target.
void PlayerCharacter::UpdateCrosshairs()
{
    AutoMemContext context(0x46);

    ObjectRefHandle handle = g_crosshairPickData31e0b70->target;
    bool useSecondary = false;
    if (handle.handle == kNullHandle) {
        const std::uint32_t secondary = g_crosshairPickData31e0b70->secondary.handle;
        if (secondary != kNullHandle) {
            handle.handle = secondary;
            useSecondary = true;
        }
    }

    const ObjectRefPtr resolved(handle);
    TESObjectREFR* const target = resolved.get();
    if (target == nullptr || ActorIsOnMount(this) || !PlayerControlsFunction7ae170(g_controls31a5698)
        || g_player3230778->unk0B04 == 1) {
        std::uint32_t unused = 0;
        Function934f90(0, kEmptyString, &unused, nullptr);
        return;
    }

    AutoMemContext context2(0x46);
    CrosshairEntry* const entry = static_cast<CrosshairEntry*>(
        Function116e1b0(g_ui21a05c0, g_ui21a05c8 + 0x10));
    if (entry != nullptr) {
        BSStringT textA;
        float value = 0.0f;
        HandleEntryPoint(0x4A, g_player3230778, target, &value);
        bool ok = false;
        if (value == 0.0f) {
            bool proceed = true;
            if (TestBit(target->flags10, 0x17)) {
                TESObjectREFR* const actor = target->formType == 0x3E ? target : nullptr;
                if (actor == nullptr) {
                    proceed = false;
                }
            }
            if (proceed) {
                ok = target->form->Slot4C(target, &textA, true);
            }
        }
        if (ok) {
            BSStringT textB;
            HandleEntryPoint(0x51, g_player3230778, target, &textB);
            const char* chosen;
            if (useSecondary) {
                chosen = Function2f08d0(target);
            } else {
                const std::uint32_t len = textB.sLen == 0xFFFF
                    ? static_cast<std::uint32_t>(std::strlen(textB.pString))
                    : static_cast<std::uint32_t>(textB.sLen);
                if (len != 0) {
                    chosen = textB.pString != nullptr ? textB.pString : kEmptyString;
                } else {
                    chosen = textA.pString != nullptr ? textA.pString : kEmptyString;
                }
            }
            entry->text.Set(chosen, 0);
            entry->flag40 = 1;
            entry->handle = handle.handle;
        } else {
            entry->flag40 = 0;
            entry->text.Set(kEmptyString, 0);
            entry->handle = 0;
        }
        entry->kind = static_cast<std::uint32_t>(useSecondary) + 2;
        Function1b47f0(g_ui21a05c0, g_ui21a05c8 + 0xA0, 0, entry);
    }
    (void)context2;
}
