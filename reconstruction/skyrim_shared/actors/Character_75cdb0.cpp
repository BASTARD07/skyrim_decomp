// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75cdb0 Character::Function75cdb0
// CI hash: 0x75cdb0 ?Function75cdb0@Character@@QEAAXPEAVSource75cdb0@@@Z
// Adapted bodies: none
#include "Character_75cdb0.h"

// guess: copies matching records from the source into each slot and scales the record's delta by one hundredth.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function75cdb0(Source75cdb0* a_source)
{
    if (table && a_source) {
        Function75cae0();
        for (std::uint32_t i = 0; i < slotCount; ++i) {
            Table75cdb0* current = table;
            Entry75cdb0* entry = current->entries[Function675bc0()];
            List75cdb0* list = entry ? entry->list : nullptr;
            Item75cdb0* item = (list && i < list->size) ? list->data[i] : nullptr;
            if (item) {
                Record75cdb0* record = a_source->Function3c86b0(item->id);
                if (record) {
                    slots[i]->value = record->value;
                    slots[i]->scaled = static_cast<float>(record->delta) * 0.01f;
                }
            }
        }
    }
}
