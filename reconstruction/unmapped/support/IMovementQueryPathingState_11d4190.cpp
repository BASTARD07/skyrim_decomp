// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d4190 IMovementQueryPathingState::Func5_1410C17A0
// Adapted bodies: none
#include "IMovementQueryPathingState_11d4190.h"

// Locks the pathing state for reading and returns 1 if key30 matches and state28 is 1 or 2.
std::int32_t IMovementQueryPathingState::Func5_1410C17A0(const std::uint64_t* a_keyPtr)
{
    ReadLockGuard11d4190 guard(&lock48);
    std::int32_t matched = 0;
    if (key30 == *a_keyPtr) {
        if (state28 != 0) {
            switch (state28) {
            case 1:
                matched = 1;
                break;
            case 2:
                matched = 1;
                break;
            case 3:
                matched = 0;
                break;
            default:
                break;
            }
        }
    }
    return matched;
}
