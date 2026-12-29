// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through FreeFunction_e513a0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe512f0 ParagraphMarks_e512f0::ClearParagraphs
// CI hash: 0xe512f0 ?ClearParagraphs@ParagraphMarks_e512f0@@QEAAXXZ
// textEditor, document, paragraph, i: GUESS(low)
// Adapted bodies: none
#include "ParagraphMarks_e512f0.h"

// Removes the marks from the paragraphs and forgets them.
void ParagraphMarks_e512f0::ClearParagraphs()
{
    const Scaleform::GFx::Text::EditorKit* textEditor = editor;
    isActive = false;
    Scaleform::Render::Text::Document* document = GetDocView(textEditor)->GetDocumente48c80();
    for (std::size_t i = 0; i < numParagraphs; ++i) {
        // NOTE: original does not check that the paragraph still exists
        Scaleform::Render::Text::Paragraph* paragraph = FindParagraphe76f30(document, paragraphIds[i]);
        paragraph->unk00 = nullptr;
        paragraph->cursorData = nullptr;
        GetDocView(editor)->NotifyParagraphe503d0(paragraph);
    }
    numParagraphs = 0;
}
