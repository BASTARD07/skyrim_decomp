// Near miss: 91.48% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd956a0 GFxEditTextCharacter::FollowLink
// Adapted bodies: none
#include "include/d956a0/GFxEditTextCharacter_d956a0.h"

bool GFxEditTextCharacter::FollowLink(const GFxEventId& a_event)
{
    if (a_event.id != GFxEventId::kRelease || !IsSelectable() || !(document->text->flags & StyledText::kHasLinks)) {
        return false;
    }
    Pointd956a0 position;
    if (!GetMousePosition_d94f20(a_event.mouseIndex, &position, nullptr)) {
        return false;
    }
    const std::size_t index = document->GetCharIndexAtPoint_e4cb30(position.x, position.y);
    if (index == DocView::kNoCharacter) {
        return false;
    }
    const TextFormat* format;
    if (!document->text->GetFormatAt_e41ca0(&format, nullptr, index) || !format->IsUrlSet_d94ef0()) {
        return false;
    }

    const char*         url = format->url.c_str();
    GFxMovieRoot* const movie = GetMovieRoot();
    const std::size_t   prefixLength = sizeof(g_functionLinkPrefix1a302e8) - 1;
    if (movie && CompareNoCase_cfe300(url, g_functionLinkPrefix1a302e8, prefixLength) == 0) {
        url += prefixLength;
        const char*       comma = std::strchr(url, ',');
        GString           name;
        CallValue         argument;
        std::uint32_t     argumentCount = 0;
        if (comma) {
            name.AppendString(url, comma - url);
            ++comma;
            argumentCount = 1;
            argument.SetString(comma);
        } else {
            name = url;
        }

        CallValue                  result;
        const GPtr<GFxASCharacter> holder(parent);
        GFxASCharacter*            target;
        if (holder && (target = holder->scriptPart.ToCharacter_d14810()) != nullptr) {
            movie->InvokeAlias_d4adb0(target, name.c_str(), &result, &argument, argumentCount);
        } else {
            movie->Invoke(name.c_str(), &result, &argument, argumentCount);
        }
    }
    return true;
}
