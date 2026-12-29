// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fd110 Function5fd110
// Adapted bodies: none
#include "FreeFunction_5fd110.h"

// Takes the entry with a number and a name out of a list. Its request is queued together with its callback, or ended
// when there is no callback, and the caller gets a copy of the rest. Returns whether there was such an entry.
bool Function5fd110(std::int32_t a_id, const char* a_name, CallbackEntry_5fd110*& a_first, CallbackResult_5fd110& a_result, Node_5fccb0** a_queue)
{
    CallbackEntry_5fd110* previous = nullptr;
    for (CallbackEntry_5fd110* entry = a_first; entry; entry = entry->next) {
        if (entry->id == a_id && entry->name == a_name) {
            if (entry->callback) {
                Function5fccb0(entry->request, entry->callback, a_queue);
            } else {
                g_requests31e0138->Forward(entry->request);
            }
            if (!previous) {
                a_first = entry->next;
            } else {
                previous->next = entry->next;
            }
            a_result.unk00 = entry->unk18;
            a_result.unk04 = entry->unk1C;
            a_result.text.Set(entry->text);
            entry->Destroy(1);
            return true;
        }
        previous = entry;
    }
    return false;
}
