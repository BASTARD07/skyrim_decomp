// Source exposure: mixed (pinned image listing; task symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1577940 BSLight::Function1577940
// Adapted bodies: none
#include "BSLight_1577940.h"

// Callees outside this unit: one normal call and one tail call; both targets come from the pack.
void sub_1568260(void* a_target, BSLight* a_owner);
void sub_1568CC0(void* a_field, EntryView* a_entry, void* a_arg);

void BSLight::Function1577940(TargetList* a_list)
{
    if (a_list) {
        EntryView* entry = a_list->vtable->unknown38(a_list);
        if (entry) {
            HolderView* holder = entry->holder;
            void* target = holder->unknown70;
            if (target) {
                sub_1568260(target, this);
            }
            return sub_1568CC0(&unknown18, entry, nullptr);
        }
    }
    std::uint32_t i = 0;
    while (i < a_list->count) {
        ItemView* item = a_list->items[i++];
        if (item) {
            TargetList* next = item->vtable->unknown18(item);
            if (next) {
                Function1577940(next);
            }
        }
    }
}
