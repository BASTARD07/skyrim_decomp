// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x4e6330 (unmapped/support/Function_4e6330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4ec6b0 Function_4ec6b0::Function4ec6b0
// CI hash: 0x4ec6b0 ?Function4ec6b0@Function_4ec6b0@@QEAAPEAUNode_4ec6b0@@XZ
#include "Function_4ec6b0.h"

// Takes the first node from twenty list heads, then retries an acquire call and sleeps on a fixed interval (guess).
Node_4ec6b0* Function_4ec6b0::Function4ec6b0()
{
    Node_4ec6b0* popped = nullptr;
    for (std::uint32_t i = 0; i < 0x14; ++i) {
        Node_4ec6b0** slot = &buckets[i];
        if (*slot != nullptr) {
            popped = *slot;
            if (popped->next != nullptr) {
                popped->next->prev = slot;
                *slot = (*slot)->next;
            } else {
                *slot = nullptr;
            }
            popped->prev = nullptr;
            popped->next = nullptr;
            break;
        }
    }

    node120 = popped;
    std::uint32_t spins = 0;
    node118 = popped;

    bool done;
    do {
        done = TryAcquire();
        if (flag158) {
            ++spins;
            if (spins == 0x32) {
                spins = 0;
                ::Sleep(1);
            }
        }
    } while (!done);

    return node120;
}
