// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit, DocView::SetVScrollOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::OnMouseWheel, GFxEditTextCharacter::IsMouseWheelEnabled, GFxEditTextCharacter::IsSelectable, GFxEditTextCharacter::MarkTextDirty, GFxEditTextCharacter::OwningRoot, DocView::GetVScrollOffset, DocView::GetMaxVScroll, EditorKit::IsSelectable, TextFieldDef, TextFieldDef::IsSelectable, kMouseWheelEnabled, kRootTextDirty, kSelectable, rootFlags, EditorKit::flags, defFlags, fieldFlags, editorKit, textDef, document, offset, delta, scroll, root, unk*, Slot*: GUESS(low)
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

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            class EditorKit
            {
            public:
                static constexpr std::uint16_t kSelectable = 0x2;

                // True when the user may select text.
                bool IsSelectable() const { return (flags & kSelectable) != 0; }

                std::uint8_t unk00[0x88];
                // 88
                std::uint16_t flags;
            };
            static_assert(0x88 == offsetof(EditorKit, flags), "editor flag word");
        }
    }
}

class TextFieldDef
{
public:
    static constexpr std::uint16_t kSelectable = 0x20;

    // True when the user may select text.
    bool IsSelectable() const { return (defFlags & kSelectable) != 0; }

    std::uint8_t unk00[0x70];
    // 70
    std::uint16_t defFlags;
};
static_assert(0x70 == offsetof(TextFieldDef, defFlags), "text definition flag word");

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint32_t GetVScrollOffset();
                std::uint32_t GetMaxVScroll();
                bool SetVScrollOffset(std::uint32_t offset);

                std::uint8_t unk000[0x180];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
            static_assert(0x180 == offsetof(DocView, editorKit), "editor pointer");
        }
    }
}

class GFxEditTextCharacter
{
public:
    static constexpr std::uint16_t kMouseWheelEnabled = 0x80;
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

    // Scrolls the text by delta lines; false when the field does not take the wheel.
    bool OnMouseWheel(std::int32_t delta);

    // True when the field takes the mouse wheel.
    bool IsMouseWheelEnabled() const { return (fieldFlags & kMouseWheelEnabled) != 0; }

    // The editor decides when there is one, the definition otherwise.
    bool IsSelectable() const
    {
        return document->editorKit ? document->editorKit->IsSelectable() : textDef->IsSelectable();
    }

    // Asks the movie root to lay the text out again.
    void MarkTextDirty()
    {
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }

    std::uint8_t unk008[0x108];
    // 110
    TextFieldDef* textDef;
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x40];
    // 160
    std::uint16_t fieldFlags;
};
static_assert(0x110 == offsetof(GFxEditTextCharacter, textDef), "text definition pointer");
static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text view pointer");
static_assert(0x160 == offsetof(GFxEditTextCharacter, fieldFlags), "field flag word");
