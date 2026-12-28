// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; uses HandleManager17ebe0 and BSPointerHandleSmartPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dc4d0 Function8dc4d0
// Adapted bodies: none
#include "FreeFunction_8dc4d0.h"

// Updates cached target handle/position on event entry and evaluates timeout/completion state.
std::int32_t Function8dc4d0(Owner_8dc4d0* a_self, Event_8dc4d0* a_event)
{
    std::int32_t result = 0;

    if (a_event->unk18 == 1) {
        const std::uint32_t state = a_event->unk14;
        if (state != 1 && state != 3 && state >= 1 && state <= 3 && a_self->handle00.handle == 0) {
            Node_8dc4d0* node = a_event->GetNode();
            if (node->index148 != ~0u) {
                a_self->handle00 = a_self->table30[node->index148].handle;
                a_self->unk20 = a_self->table30[node->index148].unk04;
                RefPtr_8dc4d0 ref(a_self->handle00);
                a_self->pos08 = ref ? ref->GetPos2f0b70() : a_self->pos08;
            }
        }
    }

    if (a_event->unk14 == 2 && a_event->unk18 != 1) {
        RefPtr_8dc4d0 ref(a_self->handle00);
        if (!ref) {
            result = 1;
        } else if (g_currentTime_8dc4d0 - a_self->unk24 > a_self->unk28) {
            if (a_self->Check8dc040(a_event)) {
                result = 2;
            }
        }
    }

    return result;
}
