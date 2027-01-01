// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac30a0 hkTrackerLayoutCalculator::ExpandLayouts
// CI hash: 0xac30a0 ?ExpandLayouts@hkTrackerLayoutCalculator@@QEAAXXZ
// place, layout, expanded, names, nameOffsets, i: GUESS(low)
// Adapted bodies: none here; see the header
#include "hkTrackerLayoutCalculator_ac30a0.h"

// Replaces every layout by one that lists the members of contained classes too, each with its full name.
void hkTrackerLayoutCalculator::ExpandLayouts()
{
    for (std::int64_t place = layouts.nextUsed(0); layouts.isPlace(place); place = layouts.nextUsed(static_cast<int>(place) + 1)) {
        hkTrackerTypeLayout* const layout = layouts.getValue(static_cast<int>(place));
        if (layout->unk3D) {
            continue;
        }
        hkTrackerTypeLayout* const expanded = new hkTrackerTypeLayout(layout->type, layout->alignment, layout->size);
        expanded->unk3C = layout->unk3C;
        expanded->fullScan = layout->fullScan;
        calcMembers(layout->type, layout->size, expanded->members, 0, 0);

        hkArray<char>&                       names = expanded->names;
        InplaceNumberArray<std::int32_t, 32> nameOffsets;
        CalcMemberNames(layout->type, names, nameOffsets);
        for (std::int32_t i = 0; i < nameOffsets._size; ++i) {
            expanded->members[i].name = &names[nameOffsets[i]];
        }

        layout->removeReference();
        layouts.m_elem[static_cast<int>(place)].value = expanded;
    }
}
