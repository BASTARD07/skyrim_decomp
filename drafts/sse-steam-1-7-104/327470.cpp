// Near miss: 96.0% | register-schedule
// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x327470 BGSMusicTrackFormWrapper::ClearData
// Adapted bodies: none
#include "include/327470/BGSMusicTrackFormWrapper_327470.h"

// Hands the held track back to the factory registered for its type, then forgets it.
void BGSMusicTrackFormWrapper::ClearData()
{
    if (track) {
        const std::uint32_t type = track->GetType();
        BSIMusicTrack* const held = track;
        TrackFactoryTable327470* const table = GetTrackFactoryTable3276e0();
        std::uint32_t hash;
        HashKeyce2570(&hash, type);
        if (table->entries) {
            const TrackFactoryEntry327470* entry = &table->entries[hash & (table->capacity - 1)];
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
        track = nullptr;
    }
}
