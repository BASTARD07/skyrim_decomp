// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations through the included header; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd9e820 GFxEditTextCharacter::OnLineFormat
// CI hash: 0xd9e820 ?OnLineFormat@GFxEditTextCharacter@@UEAA_NAEAVDocView@Text@Render@Scaleform@@AEAULineFormat@2345@@Z
// translator, desc, twipsPerPixel: GUESS(low)
// Adapted bodies: none
#include "GFxEditTextCharacter_d9e820.h"

// Lets the translator of the movie choose where a line breaks. It gets the widths in pixels. Returns false when there is no translator or it leaves the choice to the view.
bool GFxEditTextCharacter::OnLineFormat(Scaleform::Render::Text::DocView& a_view, Scaleform::Render::Text::DocView::LineFormat& a_line)
{
    const TranslatorRef translator(static_cast<GFxTranslator*>(OwningRoot()->states.GetStateAddRef(GFxState::StateType::kTranslator)));
    if (!translator.held) {
        return false;
    }

    GFxTranslator::LineFormatDesc desc;
    const __m128 twipsPerPixel = _mm_set1_ps(kTwipsPerPixel);  // the same number four times
    // The four widths that follow each other, from twips to pixels.
    _mm_storeu_ps(&desc.VisibleRectWidth, _mm_div_ps(_mm_loadu_ps(&a_line.visibleRectWidth), twipsPerPixel));
    desc.NumCharsInLine = a_line.numCharsInLine;
    desc.LineStartPos = a_line.lineStartPos;
    desc.pWidths = a_line.widths;
    desc.pParaText = a_line.paraText;
    desc.ParaTextLen = a_line.paraTextLen;
    desc.ProposedWordWrapPoint = a_line.proposedWordWrapPoint;
    desc.UseHyphenation = a_line.useHyphenation;
    desc.Alignment = a_line.alignment;
    // NOTE: the widths of the characters are changed in the view's own array and stay in pixels. The original does the same.
    for (std::size_t i = 0; i < desc.NumCharsInLine; ++i) {
        a_line.widths[i] /= _mm_cvtss_f32(twipsPerPixel);  // the first of the four equal numbers
    }

    if (!translator.held->OnWordWrapping(&desc)) {
        return false;
    }
    a_line.proposedWordWrapPoint = desc.ProposedWordWrapPoint;
    a_line.useHyphenation = desc.UseHyphenation;
    return true;
}
