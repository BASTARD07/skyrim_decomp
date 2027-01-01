// Source exposure: mixed (pinned image and shared headers with community declarations and table helpers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdfe870 Objdfe870::Functiondfe870
// Adapted bodies: none
// CI hash: 0xdfe870 ?Functiondfe870@Objdfe870@@QEAA_N_N@Z
#include "Objdfe870.h"

// Evict formats with no external owners, optionally resize the set and adjust the next collection threshold.
bool Objdfe870::Functiondfe870(bool a_keep)
{
    const UPInt original = formats.Count();
    for (Cursor cursor(formats); !cursor.Done(); cursor.Next()) {
        const FormatRef& current = cursor.set->At(cursor.index).value;
        if (current.object->refCount == 1) {
            cursor.Remove(current);
        }
    }
    if (!a_keep) {
        formats.Reserve(formats.Count());
    }
    if (formats.Count() >= limit) {
        limit = static_cast<std::uint32_t>(formats.Count()) + 10;
    } else if (formats.Count() <= 100) {
        limit = 100;
    }
    return original != formats.Count();
}
