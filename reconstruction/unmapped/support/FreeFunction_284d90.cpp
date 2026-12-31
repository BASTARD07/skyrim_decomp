// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, type information of the image, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; scrap array template reused from included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x284d90 Function284d90
// Adapted bodies: BSScrapArray constructor and destructor from bscore/BSScrapArray.h
#include "FreeFunction_284d90.h"

static inline std::uint32_t NextRandom_284d90()
{
    static RandomGen_284d90 s_rng;
    return s_rng.Next(0xFFFFFFFFu);
}

// NOTE: third parameter is unused in this function; fallbackIdx is tracked in the loop matching original behavior.
void* Function284d90(RegionList_284d90* a_self, ActorRef_284d90* a_ref, std::uint64_t /*a_unk*/)
{
    void* result = nullptr;
    void* fallback = nullptr;
    if (a_ref != nullptr) {
        void* space = a_ref->GetWorldSpace();
        if (space == nullptr) {
            Cell_284d90* const cell = a_ref->parentCell60;
            if (cell != nullptr && (cell->flags40 & 1u) != 0) {
                space = cell;
            }
        }

        if (space != nullptr) {
            BSScrapArray<bool> tried(a_self->entriesB8.size());
            for (std::uint32_t i = 0; i < tried.size(); ++i) {
                tried[i] = false;
            }

            std::uint32_t       attempts = 0;
            const std::uint32_t count = a_self->entriesB8.size();
            std::uint32_t       picked = 0xFFFFFFFFu;
            std::uint32_t       fallbackIdx = 0xFFFFFFFFu;
            const std::uint32_t lastIdx = g_player_284d90->GetLastIndex(a_self);

            if (count != 0) {
                do {
                    if (result != nullptr) {
                        break;
                    }
                    ++attempts;
                    picked = NextRandom_284d90() % count;
                    while (tried[picked]) {
                        picked = NextRandom_284d90() % count;
                    }

                    void* const entry = a_self->entriesB8.data()[picked];
                    result = CheckEntry_284d90(entry, space, &fallback);
                    if (fallback != nullptr && fallbackIdx == 0xFFFFFFFFu) {
                        fallbackIdx = picked;
                    }
                    if (result != nullptr && picked == lastIdx) {
                        fallback = result;
                        fallbackIdx = picked;
                        result = nullptr;
                    }
                    tried[picked] = true;
                } while (attempts < count);

                if (picked != 0xFFFFFFFFu) {
                    g_player_284d90->SetLastIndex(a_self, static_cast<std::uint8_t>(picked));
                }
            }
        }
    }

    return result;
}
