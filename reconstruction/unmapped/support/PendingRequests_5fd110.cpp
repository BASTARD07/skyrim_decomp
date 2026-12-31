// Source exposure: mixed (the pinned image listing; declarations of the included headers).
// Code origin: written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations of the included header, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5fd110 Function5fd110
// Adapted bodies: none
#include "PendingRequests_5fd110.h"

// The compared function calls the entry's deleting destructor; the deleter of a unique pointer makes the compiler write it.
template struct std::default_delete<ConsoleEntry_5fcc20>;

// Looks for the request with a_id and a_name. Its form goes on the list of those that wait when it has a handler, else its
// request is given up. Then the details are copied and the entry is deleted.
bool Function5fd110(std::int32_t a_id, const char* a_name, ConsoleEntry_5fcc20*& a_first, BNETRequester::Details& a_details, WaitingForm5fd110** a_waiting)
{
    ConsoleEntry_5fcc20* entry = a_first;
    ConsoleEntry_5fcc20* previous = nullptr;
    while (entry) {
        if (entry->id == a_id && SameText5fd110(entry->name, a_name)) {
            if (entry->handler) {
                Function5fccb0(entry->form, entry->handler, a_waiting);
            } else {
                g_platform5fd110->Function1257f70(entry->form);
            }
            if (!previous) {
                a_first = entry->next;
            } else {
                previous->next = entry->next;
            }
            a_details.unk00 = entry->unk18;
            a_details.unk04 = entry->unk1C;
            a_details.unk08.Set(TextOf5fd110(entry->value));
            delete entry;
            return true;
        }
        previous = entry;
        entry = entry->next;
    }
    return false;
}
