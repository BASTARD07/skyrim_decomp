// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, GlyphQueue, findFontInSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// GlyphQueueNode, key, child, sibling: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
    namespace Render
    {
        struct GlyphQueueNode
        {
            const void* key;            // 0x00
            std::uint8_t unk08[0x10];   // 0x08
            GlyphQueueNode* child;      // 0x18
            GlyphQueueNode* sibling;    // 0x20
        };
        static_assert(offsetof(GlyphQueueNode, key) == 0x00, "key offset");
        static_assert(offsetof(GlyphQueueNode, child) == 0x18, "child offset");
        static_assert(offsetof(GlyphQueueNode, sibling) == 0x20, "sibling offset");

        class GlyphQueue
        {
        public:
            static GlyphQueueNode* findFontInSlot(GlyphQueueNode* a_node, const void* a_key);  // compared: 0xea0250
        };
    }
}
