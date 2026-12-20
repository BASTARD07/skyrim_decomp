// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11cf220 MovementAgentPathFollowerStandard::Function11cf220
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cf220.h"

// Function12031b0: GUESS(low); callee at 0x12031b0, placeholder name from its RVA
bool Function12031b0(Entry11cf220* a_entry, void* a_context);

// Unlock11b6ae0, Function11b6ae0: GUESS(low); callee reconstructed at 0x11b6ae0
class Unlock11b6ae0
{
public:
    static void Function11b6ae0(void* a_out, const void* a_source);
};

bool MovementAgentPathFollowerStandard::Function11cf220(void* a2, float* a_out, void* a_out2)
{
    const std::uint32_t type = typeF0;
    if ((type - 1) > 7 && type != 13) {
        return false;
    }

    Holder11cf220* holder = holder100;
    if (!holder) {
        return false;
    }
    if (!holder->count) {
        return false;
    }

    const std::uint32_t index = index134;
    if (index >= holder->count) {
        return false;
    }

    Entry11cf220* entry = &holder->array[index];
    const bool ok = Function12031b0(entry, a2);
    if (ok) {
        *a_out = (float)index134;
        Unlock11b6ae0::Function11b6ae0(a_out2, entry);
    }
    return ok;
}
