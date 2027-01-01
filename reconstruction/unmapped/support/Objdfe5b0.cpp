// Source exposure: mixed (pinned image and shared headers with community declarations and table helpers, Fallout 4 sibling location reported by the origin scan and not opened).
// Code origin: original reconstruction.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_0_f4.cpp:60 resembles FormatRef::~FormatRef (conditional release reported by the origin check after drafting, not opened or adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdfe5b0 Objdfe5b0::Functiondfe5b0
// Adapted bodies: none
// CI hash: 0xdfe5b0 ?Functiondfe5b0@Objdfe5b0@@QEAA_N_N@Z
#include "Objdfe5b0.h"

// Evict formats with no external owners, optionally resize the set and adjust the next collection threshold.
bool Objdfe5b0::Functiondfe5b0(bool a_keep)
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
