// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x4e6330 (unmapped/support/Function_4e6330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11c9b60 Function_11c9b60::Function11c9b60
// CI hash: 0x11c9b60 ?Function11c9b60@Function_11c9b60@@QEAAPEAUNode_11c9b60@@XZ
#include "Function_11c9b60.h"

// Takes the first node from twenty list heads, then retries an acquire call and sleeps on a fixed interval (guess).
Node_11c9b60* Function_11c9b60::Function11c9b60()
{
    Node_11c9b60* popped = nullptr;
    for (std::uint32_t i = 0; i < 0x14; ++i) {
        Node_11c9b60** slot = &buckets[i];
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
        if (flag1F0) {
            ++spins;
            if (spins == 0x32) {
                spins = 0;
                ::Sleep(1);
            }
        }
    } while (!done);

    return node120;
}
