// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xffa730 Functionffa730
// Adapted bodies: none.
#include "FreeFunction_ffa730.h"

// Polls and processes each non-null worker entry under nested spin locks while a_self->running remains set.
std::uint32_t Functionffa730(Worker_ffa730* a_self)
{
    while (a_self->running) {
        {
            SpinLockGuard_ffa730 listGuard(&a_self->lock);
            for (std::uint32_t i = 0u; i < a_self->entries.count; ++i) {
                Entry_ffa730** const items = a_self->entries.data;
                Entry_ffa730* const  entry = items[i];
                if (entry != nullptr) {
                    const std::uint32_t  param = entry->param28;
                    SpinLockGuard_ffa730 entryGuard(entry->lock);
                    entry->Process(param, 0u);
                }
            }
        }
        Sleep(1u);
    }
    a_self->active = false;
    return 0u;
}
