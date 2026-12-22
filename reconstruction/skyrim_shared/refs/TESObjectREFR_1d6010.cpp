// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1d6010 TESObjectREFR::Function1d6010
// CI hash: 0x1d6010 ?Function1d6010@TESObjectREFR@@SAIPEAV1@M@Z
// Adapted bodies: none
#include "TESObjectREFR_1d6010.h"

// Guess: scales the amount, spreads it over the table's divisor, rounds it up to a level and returns the
// value of the last entry, in table order, whose level is not below it.
std::uint32_t TESObjectREFR::Function1d6010(TESObjectREFR* a_ref, float a_amount)
{
    if (!a_ref || a_amount == 0.0f) {
        return 0;
    }
    LeveledTable1d6010* table = FindLeveledTable1d3490(a_ref->objectReference);
    if (!table) {
        return 0;
    }
    LeveledList1d6010* list = table->list;
    if (!list) {
        return 0;
    }
    const float amount = a_amount * 100.0f / static_cast<float>(table->Function1d3690(a_ref));
    float       rounded = static_cast<float>(static_cast<std::int32_t>(amount));
    if (rounded - amount < 0.0f) {
        rounded += 1.0f;
    }
    const std::uint8_t level = static_cast<std::uint8_t>(static_cast<std::int32_t>(rounded));
    std::uint32_t      value = 0;
    for (std::uint32_t i = 0; i < list->count; ++i) {
        LeveledEntry1d6010* entry = list->entries[i];
        if (entry->level < level) {
            break;
        }
        value = entry->value;
    }
    return value;
}
