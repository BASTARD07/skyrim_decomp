// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fed60 Function12fed60
// Adapted bodies: none.
#include "FreeFunction_12fed60.h"

// Emit diagnostic logs if enabled, update client, and transition to state 4 and notify subObj when no work remains.
void Function12fed60(Client_12fed60* client)
{
    if (!LogCheck_12fed60(gLogChannel_12fed60, 0u)) {
        if (LogEnabled_12fed60() && LogLevel_12fed60(gLogChannel_12fed60) <= 0) {
            LogEmitA_12fed60(0u, kLogMsg_12fed60);
        }
        if (LogExtra_12fed60(0u, gLogChannel_12fed60)) {
            LogEmitB_12fed60(0u, kLogMsg_12fed60);
        }
    }

    UpdateClient_12fed60(client);

    SubObj_12fed60* sub = &client->subObj;
    Queue_12fed60* queue = sub->VFunc08();
    std::uint64_t pending = sub->pendingCount;
    if (queue->VFunc05() + pending == 0 && !HasWork_12fed60(&client->workArea)) {
        client->state = 4u;
        // Atomically set the one-shot notification flag and dispatch VFunc04 on the first transition.
        if (_InterlockedExchange8(&sub->notified, 1) == 0) {
            sub->VFunc04();
        }
    }
}
