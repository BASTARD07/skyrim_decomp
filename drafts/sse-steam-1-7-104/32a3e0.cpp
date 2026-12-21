// Near miss: 96.0% | register-schedule
// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32a3e0 BGSSoundDescriptorForm::ClearData
// Adapted bodies: none
#include "include/32a3e0/BGSSoundDescriptorForm_32a3e0.h"

// Hands the held sound descriptor back to the factory registered for its type, then forgets it.
void BGSSoundDescriptorForm::ClearData()
{
    if (soundDescriptor) {
        const std::uint32_t type = soundDescriptor->GetType();
        BGSSoundDescriptor* const held = soundDescriptor;
        SoundFactoryTable32a3e0* const table = GetSoundFactoryTable32ac90();
        std::uint32_t hash;
        HashKeyce2570(&hash, type);
        if (table->entries) {
            const SoundFactoryEntry32a3e0* entry = &table->entries[hash & (table->capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == type) {
                        if (entry->value) {
                            entry->value->Release(held);
                        }
                        break;
                    }
                    entry = entry->next;
                } while (entry != table->sentinel);
            }
        }
        soundDescriptor = nullptr;
    }
}
