// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xbdc160 SetRecordCount_bdc160
// Adapted bodies: SetRecordCount_bdc160, whose steps follow BSTArray::SetSize in bscore/BSTArray_ce0a20.h (this project)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_bdc160.h"

// Changes the number of records: new ones start empty, dropped ones give their handles back.
bool SetRecordCount_bdc160(HandleRecordArray_bdc160& a_records, std::uint32_t a_size)
{
    bool ok = true;
    if (a_size == 0) {
        HandleRecord_bdc160* record = a_records.QItems();
        if (record) {
            const std::uint32_t count = a_records.QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                record->~HandleRecord_bdc160();
                ++record;
            }
        }
    } else if (a_size == a_records.iSize) {
        ok = true;
    } else if (a_size > a_records.QAllocSize()) {
        if (a_records.QAllocSize() == 0) {
            ok = a_records.Allocate(a_size, sizeof(HandleRecord_bdc160));
        } else {
            ok = a_records.Reallocate(a_size, a_records.iSize, 0, 0, sizeof(HandleRecord_bdc160));
        }
        if (ok) {
            a_records.ConstructItems(a_records.iSize, a_size - a_records.iSize);
        }
    } else if (a_size < a_records.iSize) {
        a_records.DestructItems(a_size, a_records.iSize - a_size);
    } else {
        a_records.ConstructItems(a_records.iSize, a_size - a_records.iSize);
    }
    if (ok) {
        a_records.iSize = a_size;
    }
    return ok;
}
