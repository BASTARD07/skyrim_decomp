// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6f6bd0 Function6f6bd0
// Adapted bodies: none
#include "FreeFunction_6f6bd0.h"

// Writes the three fields of a_value into table->entries[a_index] if a_self->table is present.
void Function6f6bd0(SlotOwner6f6bd0* a_self, std::int32_t a_index, const SlotEntry6f6bd0* a_value)
{
    SlotTable6f6bd0* const table = a_self->table;
    if (table != nullptr) {
        SlotEntry6f6bd0& dst = table->entries[a_index];
        dst.unk00 = a_value->unk00;
        dst.unk04 = a_value->unk04;
        dst.unk08 = a_value->unk08;
    }
}
