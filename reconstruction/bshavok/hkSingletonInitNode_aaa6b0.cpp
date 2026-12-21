// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaaa6b0 hkSingletonInitNode::findByName
// Adapted bodies: none
#include "hkSingletonInitNode_aaa6b0.h"

const hkSingletonInitNode* hkSingletonInitNode::findByName(const char* a_name) const
{
    const hkSingletonInitNode* node = this;
    do {
        if (node->name && StrCmp(a_name, node->name) == 0) {
            return node;
        }
        node = node->next;
    } while (node);
    return nullptr;
}
