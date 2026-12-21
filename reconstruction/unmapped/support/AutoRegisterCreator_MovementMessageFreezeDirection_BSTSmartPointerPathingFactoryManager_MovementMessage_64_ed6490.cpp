// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xed6490 AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64::Func1
// Adapted bodies: none
#include "AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64_ed6490.h"

// Transfers bytes through the backing stream source or synchronizes stream state, then advances position and size.
std::uint32_t AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64::Func1(
    void*          a_buffer,
    std::uint64_t  a_toTransfer,
    std::uint64_t& a_transferred)
{
    std::uint32_t result;
    if (source != nullptr) {
        result = source->TransferAt(a_buffer, position, a_toTransfer, a_transferred);
    } else {
        const std::uint32_t synced = state.SyncState();
        state.stateFlags = (state.stateFlags & 0xA0000000u) | synced;
        const std::uint32_t status = state.stateFlags & 0x5FFFFFFFu;
        switch (status) {
        case 0u:
            result = 0u;
            break;
        case 1u:
            result = 3u;
            break;
        case 2u:
            result = 1u;
            break;
        case 4u:
            result = 2u;
            break;
        default:
            result = 3u;
            break;
        }
    }

    position += a_transferred;
    const std::uint64_t newPosition = position;
    if (newPosition > static_cast<std::uint32_t>(totalSize)) {
        totalSize = static_cast<std::uint32_t>(newPosition);
    }
    return result;
}
