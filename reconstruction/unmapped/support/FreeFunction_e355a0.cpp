// Source exposure: mixed (the pinned image listing; paragraph and token declarations from the project).
// Code origin: original display handling with token parsing adapted from FreeFunction_e36170.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe355a0 SetParagraphDisplay_e355a0
// Adapted bodies: token parsing from Functione36170 in unmapped/support/FreeFunction_e36170.cpp (CC0-1.0).
#include "FreeFunction_e355a0.h"

// Apply the display mode to every paragraph, defaulting unrecognized words to inline.
void SetParagraphDisplay_e355a0(void*, StyledParagraphse36170* a_paragraphs, const StyleTokense35bf0* a_tokens)
{
    std::uint32_t index = 0;
    if (a_tokens->data[0].kind == kSkippedLeadingToken) {
        ++index;
        if (a_tokens->count < 2) {
            return;
        }
    }

    const auto& token = a_tokens->data[index];
    if (!token.IsPlainOrQuotedText()) {
        return;
    }

    const StyleTexte35bf0 value(token);
    // Each word that the style knows has its own branch; any other word leaves the default.
    ParagraphDisplay_e355a0 display = ParagraphDisplay_e355a0::kInline;
    if (value.EqualsIgnoringCase(g_text1a3ecf4)) {
        display = ParagraphDisplay_e355a0::kInline;
    } else if (value.EqualsIgnoringCase(g_text1a3ecfc)) {
        display = ParagraphDisplay_e355a0::kBlock;
    } else if (value.EqualsIgnoringCase(g_text1a2b404)) {
        display = ParagraphDisplay_e355a0::kNone;
    }

    constexpr std::uint16_t kDisplayShift = 11;
    constexpr std::uint16_t kDisplayBits = 3 << kDisplayShift;
    constexpr std::uint16_t kHasDisplay = 0x100;
    for (std::size_t i = 0; i < a_paragraphs->count; ++i) {
        a_paragraphs->data[i]->presentMask = static_cast<std::uint16_t>((a_paragraphs->data[i]->presentMask & ~kDisplayBits) |
            (static_cast<std::uint16_t>(display) << kDisplayShift) | kHasDisplay);
    }
}
