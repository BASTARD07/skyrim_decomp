// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// 0x727130 ActorProcess::Function727130
// Adapted bodies: none
#include "ActorProcess_727130.h"

// Refreshes cached middle-high flags from a linked list when dirty and tests them against a mask.
bool ActorProcess::Function727130(ListNode* list, std::uint32_t mask)
{
    if (middleHigh) {
        std::uint32_t flags = middleHigh->cachedFlags;
        if (middleHigh->dirtyFlag) {
            for (ListNode* node = list; node && (node->next || node->item); node = node->next) {
                flags |= node->item->GetDetails()->GetFlags();
            }
            middleHigh->dirtyFlag = false;
        }

        middleHigh->cachedFlags = flags;
        return (flags & mask) > 0u;
    }
    return false;
}
