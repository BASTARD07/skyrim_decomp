// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xe77b80.
// SPDX-License-Identifier: CC0-1.0
// 0xe77b80 Scaleform::Render::Text::Highlighter::SetHighlighter
// Adapted bodies: none
#include "Highlighter_e77b80.h"

bool Highlighter::SetHighlighter(std::uint32_t id, const HighlightInfo* info)
{
    HighlightDesc* desc = GetHighlighterPtr(id);
    if (desc)
    {
        desc->color = info->color;
        desc->style = info->style;
        desc->flags = info->flags;
        desc->enabled = info->enabled;
        valid = false;
        dirty = false;
        return true;
    }
    return false;
}
