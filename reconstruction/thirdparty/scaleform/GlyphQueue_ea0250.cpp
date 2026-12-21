// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea0250 Scaleform::Render::GlyphQueue::findFontInSlot
// Adapted bodies: none
#include "GlyphQueue_ea0250.h"

namespace Scaleform
{
    namespace Render
    {
        // Searches a child/sibling tree of font slot nodes for one matching the given key.
        GlyphQueueNode* GlyphQueue::findFontInSlot(GlyphQueueNode* a_node, const void* a_key)
        {
            while (a_node != nullptr) {
                if (a_node->key == a_key) {
                    return a_node;
                }
                GlyphQueueNode* found = findFontInSlot(a_node->child, a_key);
                if (found != nullptr) {
                    return found;
                }
                a_node = a_node->sibling;
            }
            return nullptr;
        }
    }
}
