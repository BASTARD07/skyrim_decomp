// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through FreeFunction_e513a0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ParagraphMarks_e512f0, ClearParagraphs, editor, isActive, paragraphIds, numParagraphs, GetDocView, a_editor, unk00, unk08, unk10, unk20, unk79: GUESS(low) STANDIN; the class is not known
// Scaleform::GFx::Text::EditorKit, Scaleform::Render::Text::DocView, Document, Paragraph: from the included header, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e513a0.h"

// Remembers which paragraphs of an edited text it has marked.
class ParagraphMarks_e512f0
{
public:
    // Removes the marks from the paragraphs and forgets them.
    void ClearParagraphs();  // compared: 0xe512f0

    static Scaleform::Render::Text::DocView* GetDocView(const Scaleform::GFx::Text::EditorKit* a_editor)
    {
        return a_editor->pDocView;
    }

    std::uint64_t                     unk00;             // 00
    std::uint64_t                     unk08;             // 08
    std::uint64_t                     unk10;             // 10
    Scaleform::GFx::Text::EditorKit*  editor;            // 18
    std::uint8_t                      unk20[0x58];       // 20
    bool                              isActive;          // 78
    std::uint8_t                      unk79[0x57];       // 79
    std::uint32_t                     paragraphIds[10];  // D0
    std::uint8_t                      numParagraphs;     // F8
};
static_assert(offsetof(ParagraphMarks_e512f0, editor) == 0x18, "ParagraphMarks_e512f0::editor offset");
static_assert(offsetof(ParagraphMarks_e512f0, isActive) == 0x78, "ParagraphMarks_e512f0::isActive offset");
static_assert(offsetof(ParagraphMarks_e512f0, paragraphIds) == 0xD0, "ParagraphMarks_e512f0::paragraphIds offset");
static_assert(offsetof(ParagraphMarks_e512f0, numParagraphs) == 0xF8, "ParagraphMarks_e512f0::numParagraphs offset");
