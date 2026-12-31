// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xd3ab60 Functiond3ab60
// Adapted bodies: none
#include "FreeFunction_d3ab60.h"

// Compares two names without regard to case; the second one has its lowercase form already.
inline bool SameLowercase_d3ab60(const GASString& other, const GASString& name)
{
    if (!other.node->lowercase) {
        other.node->ResolveLowercase();
    }
    return name.node->lowercase == other.node->lowercase;
}

// Finds a named scriptable child and caches the result for subsequent lookups.
GFxASCharacter* Functiond3ab60(GFxDisplayList* list, const GASStringContext& context, const GASString& name)
{
    if (!name.node->size) {
        return nullptr;
    }

    GFxASCharacter* found = nullptr;
    if (context.version > GASStringContext::kLastCaseless) {
        auto cached = static_cast<GFxASCharacter*>(list->unk18);
        if (cached) {
            auto handle = cached->handle ? cached->handle : cached->GetCharacterHandle();
            const auto& actual = handle ? handle->name : cached->FindEnvironment()->stringContext.globalContext->GetBuiltin(0);
            if (actual.node == name.node) {
                return static_cast<GFxASCharacter*>(list->unk18);
            }
        }
        auto count = list->entries.size;
        for (std::uint64_t index = 0; index < count; ++index) {
            auto character = list->entries.data[index];
            if (character && character->IsScriptable()) {
                auto child = static_cast<GFxASCharacter*>(character);
                if (child->GetName().node == name.node) {
                    found = child;
                    break;
                }
            }
        }
    } else {
        if (!name.node->lowercase) {
            name.node->ResolveLowercase();
        }
        auto cached = static_cast<GFxASCharacter*>(list->unk18);
        if (cached && SameLowercase_d3ab60(cached->GetName(), name)) {
            return static_cast<GFxASCharacter*>(list->unk18);
        }
        auto count = list->entries.size;
        for (std::uint64_t index = 0; index < count; ++index) {
            auto character = list->entries.data[index];
            if (character && character->IsScriptable()) {
                auto child = static_cast<GFxASCharacter*>(character);
                auto handle = child->handle ? child->handle : child->GetCharacterHandle();
                const auto& actual = handle ? handle->name : child->FindEnvironment()->stringContext.globalContext->GetBuiltin(0);
                if (SameLowercase_d3ab60(actual, name)) {
                    found = child;
                    break;
                }
            }
        }
    }
    list->unk18 = found;
    return found;
}
