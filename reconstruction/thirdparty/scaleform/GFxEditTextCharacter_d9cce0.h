// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::SetSelection, GFxEditTextCharacter::CreateEditorKit, GFxEditTextCharacter::MarkTextDirty, GFxEditTextCharacter::OwningRoot, EditorKit::SetSelection, StyledText, StyledText::GetLength, GMin, first, second, kRootTextDirty, rootFlags, editorKit, text, document, begin, end, length, root, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint8_t unk0000[0x25E0];
    // 25E0
    std::uint32_t rootFlags;
};
static_assert(0x25E0 == offsetof(GFxMovieRoot, rootFlags), "movie root flag word");

// The smaller of two values.
template <class T>
inline T GMin(T first, T second)
{
    return first < second ? first : second;
}

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            class EditorKit
            {
            public:
                void SetSelection(std::ptrdiff_t begin, std::ptrdiff_t end);
            };
        }
    }
}

class StyledText
{
public:
    std::size_t GetLength() const;
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint8_t unk000[0x10];
                // 10
                StyledText* text;
                std::uint8_t unk018[0x168];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
            static_assert(0x10 == offsetof(DocView, text), "styled text pointer");
            static_assert(0x180 == offsetof(DocView, editorKit), "editor pointer");
        }
    }
}

class GFxEditTextCharacter
{
public:
    // The root flag that asks for the text to be laid out again.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual ~GFxEditTextCharacter();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // slot 0x15
    virtual GFxMovieRoot* OwningRoot();

    // Selects the characters from begin to end.
    void SetSelection(std::ptrdiff_t begin, std::ptrdiff_t end);

    // Returns the editor kit, made on first use.
    Scaleform::GFx::Text::EditorKit* CreateEditorKit();  // external

    // Asks the movie root to lay the text out again.
    void MarkTextDirty()
    {
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }

    std::uint8_t unk008[0x110];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text view pointer");
