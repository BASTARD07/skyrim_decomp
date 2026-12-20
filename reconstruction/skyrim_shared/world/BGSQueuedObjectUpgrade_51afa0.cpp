// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51afa0 BGSQueuedObjectUpgrade::Function51afa0
// Adapted bodies: none
#include "BGSQueuedObjectUpgrade_51afa0.h"

bool BGSQueuedObjectUpgrade::Function51afa0() const
{
    if (needs0) {
        if (!target0) {
            return false;
        }
        const std::uint32_t bits0 = target0->state & 0x70000000;
        if (bits0 != 0x30000000 && bits0 != 0x40000000) {
            return false;
        }
    }
    if (needs1) {
        if (!target1) {
            return false;
        }
        const std::uint32_t bits1 = target1->state & 0x70000000;
        if (bits1 != 0x30000000 && bits1 != 0x40000000) {
            return false;
        }
    }
    if (needs2) {
        if (!target2) {
            return false;
        }
        const std::uint32_t bits2 = target2->state & 0x70000000;
        if (bits2 != 0x30000000 && bits2 != 0x40000000) {
            return false;
        }
    }
    if (needs3) {
        if (!target3) {
            return false;
        }
        const std::uint32_t bits3 = target3->state & 0x70000000;
        if (bits3 != 0x30000000 && bits3 != 0x40000000) {
            return false;
        }
    }
    return true;
}
