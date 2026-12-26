// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10a22d0 SortRecords
// Adapted bodies: none
#include "ConstraintRecord_10a22d0.h"

// Sorts records by exchanging neighbours, and stops as soon as one pass changes nothing.
void SortRecords(ConstraintRecord_10a22d0* a_records, std::int32_t a_count, RecordOrder a_isBefore)
{
    bool moved = true;
    for (std::int32_t pass = 1; pass < a_count && moved; ++pass) {
        moved = false;
        for (std::int32_t i = 0; i < a_count - pass; ++i) {
            if (a_isBefore(a_records[i + 1], a_records[i])) {
                const ConstraintRecord_10a22d0 next(a_records[i + 1]);
                a_records[i + 1] = a_records[i];
                a_records[i] = next;
                moved = true;
            }
        }
    }
}
