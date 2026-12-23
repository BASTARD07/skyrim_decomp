// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one.
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxMovieRoot, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::CheckAdvanceStatus, CanAdvance, NeedsAdvance, IsUnloading, OwningRoot, GFxMovieRoot::IsFocused, TextEditorKit, IsEditable, IsAlwaysActive, VariableBinding, k*, characterFlags, stateFlags, textFlags, kitFlags, document, editorKit, binding, pendingCount, playingNow, status, kit, root, character, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxEditTextCharacter;

class GFxMovieRoot
{
public:
    bool IsFocused(GFxEditTextCharacter* character);
};

// The object that handles input for an interactive text field.
class TextEditorKit
{
public:
    static constexpr std::uint16_t kReadOnly = 0x1;
    static constexpr std::uint16_t kAlwaysActive = 0x20;

    bool IsEditable() const { return (kitFlags & kReadOnly) == 0; }
    bool IsAlwaysActive() const { return (kitFlags & kAlwaysActive) != 0; }

    std::uint8_t unk00[0x88];
    // 88
    std::uint16_t kitFlags;
};
static_assert(offsetof(TextEditorKit, kitFlags) == 0x88, "TextEditorKit::kitFlags offset");

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint8_t unk000[0x180];
                // 180
                TextEditorKit* editorKit;
            };
        }
    }
}

struct VariableBinding
{
    std::uint8_t unk00[0x18];
    // 18
    std::int32_t pendingCount;
};

class GFxEditTextCharacter
{
public:
    static constexpr std::uint16_t kUnloading = 0x40;
    static constexpr std::uint8_t kFocusable = 0x1;
    static constexpr std::uint8_t kInactiveMask = 0xC;
    static constexpr std::uint16_t kForceAdvance = 0x4000;

    virtual void Slot00();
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

    int CheckAdvanceStatus(bool playingNow);  // compared: 0xd8f7e0

    bool IsLoaded() const { return (characterFlags & kUnloading) == 0; }
    bool CanAdvance() const { return (stateFlags & kInactiveMask) == 0 && IsLoaded(); }
    bool IsAdvanceForced() const { return (textFlags & kForceAdvance) != 0; }

    std::uint8_t unk08[0x8E];
    // 96
    std::uint16_t characterFlags;
    std::uint8_t unk98[0x50];
    // E8
    std::uint8_t stateFlags;
    std::uint8_t unkE9[0x2F];
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x18];
    // 138
    VariableBinding* binding;
    std::uint8_t unk140[0x20];
    // 160
    std::uint16_t textFlags;
};
static_assert(offsetof(GFxEditTextCharacter, characterFlags) == 0x96, "characterFlags offset");
static_assert(offsetof(GFxEditTextCharacter, stateFlags) == 0xE8, "stateFlags offset");
static_assert(offsetof(GFxEditTextCharacter, textFlags) == 0x160, "textFlags offset");
