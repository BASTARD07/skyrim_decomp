// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0x518d40 Function518d40
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_518d40.h"

// guess: updates visibility state of grid cells across list entries by looking up cells in the scatter table.
void Function518d40(Node_518d40* a_self, List_518d40* a_list)
{
    Mgr_518d40* const mgr = GetMgr_1a2610(g_singleton_518d40);
    const std::uint32_t flags = a_self->flags40;
    const std::uint32_t gridSize = (flags >> 21) & 0x3FCu;
    const bool enabled = ((flags >> 14) & 1u) != 0;

    const std::int32_t count = a_list->count124;
    for (std::int32_t idx = 0; idx < count; ++idx) {
        Entry_518d40* const entry = a_list->items118[idx]->GetEntry();
        if (enabled) {
            for (std::uint32_t ix = 0; ix < gridSize; ++ix) {
                for (std::uint32_t iy = 0; iy < gridSize; ++iy) {
                    const std::uint32_t cellIdx = ix * gridSize + iy;
                    if (cellIdx < GetCount_51a6c0(entry)) {
                        const std::int32_t cx = a_self->coordX + static_cast<std::int32_t>(ix);
                        const std::int32_t cy = a_self->coordY + static_cast<std::int32_t>(iy);
                        const std::uint32_t key =
                            (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(cx))) << 16) |
                            static_cast<std::uint16_t>(cy);

                        Cell_518d40* cell = nullptr;
                        {
                            LockGuard_518d40 guard(&g_lock_518d40);
                            std::uint32_t hash;
                            Hash_ce2570(&hash, key);
                            if (mgr->entries80 != nullptr) {
                                Bucket_518d40* bucket = &mgr->entries80[hash & (mgr->cap64 - 1)];
                                if (bucket->next != nullptr) {
                                    do {
                                        if (bucket->key == key) {
                                            cell = bucket->value;
                                            break;
                                        }
                                        bucket = bucket->next;
                                    } while (bucket != mgr->sentinel70);
                                }
                            }
                        }

                        if (cell != nullptr && (static_cast<std::uint8_t>(cell->flags10 >> 3) & 1u) == 0 &&
                            g_tlsFlag_518d40 == 0) {
                            cell = nullptr;
                        }

                        if (entry->arr160[cellIdx].unk04 != 0 && Check_1a2200(g_singleton_518d40, cell, true)) {
                            Enable_ff6830(entry, cellIdx);
                        } else {
                            Disable_ff6800(entry, cellIdx);
                        }
                    }
                }
            }
            FinishEnabled_ff6850(entry);
        } else {
            FinishDisabled_ff6780(entry);
        }
    }
}
