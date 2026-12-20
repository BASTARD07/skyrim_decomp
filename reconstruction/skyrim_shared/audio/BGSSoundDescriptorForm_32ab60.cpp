// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32ab60 BGSSoundDescriptorForm::dtor_deleting
// Adapted bodies: none
#include "BGSSoundDescriptorForm_32ab60.h"

BGSSoundDescriptorForm::~BGSSoundDescriptorForm()
{
    if (soundDescriptor) {
        const std::uint32_t type = soundDescriptor->GetType();
        BGSSoundDescriptor* const descriptor = soundDescriptor;
        DescriptorTable32ab60* const table = GetDescriptorTable32ab60();
        std::uint32_t hash;
        HashKeyce2570(&hash, type);
        if (table->entries) {
            DescriptorEntry32ab60* entry = &table->entries[hash & (table->capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == type) {
                        if (entry->value) {
                            entry->value->FunctionSlot02(descriptor);
                        }
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != table->sentinel);
            }
        }
        soundDescriptor = nullptr;
    }
}
