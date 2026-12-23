// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; no SDK source was opened, though reading this as a cursor-rectangle query and the name CalcCursorRect follow general familiarity with the library
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GRect, GRect::left, GRect::top, GRect::right, GRect::bottom, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit, DocView::GetHScrollOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCursorRect, Coord, DocView::GetVScrollOffset, DocView::unk000, DocView::editorKit, EditorKit::CalcCursorRect, unk000, document, position, horizontalScroll, verticalScroll, rect, unkArg3, unkArg4, unkArg5, unkArg6: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class Coord>
struct GRect
{
    // Starts as an empty rectangle.
    GRect() :
        left(0), top(0), right(0), bottom(0)
    {}

    Coord left;
    Coord top;
    Coord right;
    Coord bottom;
};

namespace Scaleform { namespace GFx { namespace Text
{
    class EditorKit
    {
    public:
        // guess: fills the rectangle of the cursor at a text position; false when there is none.
        bool CalcCursorRect(std::size_t position, GRect<float>* rect, void* unkArg3, void* unkArg4, bool unkArg5, void* unkArg6);
    };
}}}

namespace Scaleform { namespace Render { namespace Text
{
    class DocView
    {
    public:
        std::uint32_t GetHScrollOffset();
        std::uint32_t GetVScrollOffset();

        // 000
        std::uint8_t unk000[0x180];
        // 180
        GFx::Text::EditorKit* editorKit;
    };
}}}

class GFxEditTextCharacter
{
public:
    // Rectangle of the cursor at a text position, with the view's scroll offsets when asked for.
    GRect<float> GetCursorRect(std::size_t position, float* horizontalScroll, float* verticalScroll);

    // 000
    std::uint8_t unk000[0x118];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "text document view pointer");
