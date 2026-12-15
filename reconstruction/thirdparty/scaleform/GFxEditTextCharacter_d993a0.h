// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class views follow reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98d40.h
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxMovieRoot, GFxMovieRoot::flags, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::Functiond993a0, GFxEditTextCharacter::Functiond99410, GFxEditTextCharacter::Functiond99480, GFxEditTextCharacter::GetMovieRoot, Slot01 through Slot20: GUESS(low)
// TextHelperd993a0, TextHelperd993a0::AddRef, TextHelperd993a0::Functione538a0, TextHelperd993a0::Functione53920, TextHelperd993a0::Functione53830, TextLayoutHelperd993a0: GUESS(low)
// kNeedsRedisplayd993a0, unk0000, unk000, unk00, unk08, document, layoutHelper, textHelper, helper, root, value, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GRefCountNTSImpl.h"

class GFxMovieRoot
{
public:
    std::uint8_t unk0000[0x25E0];
    // 25E0
    std::uint32_t flags;
};
static_assert(0x25E0 == offsetof(GFxMovieRoot, flags), "movie root flag word sits at 0x25E0");

// The reference-counted object these functions forward to; its real class is not identified.
class TextHelperd993a0 : public GRefCountNTSImpl
{
public:
    void AddRef() { ++_refCount; }

    void Functione538a0(std::uint64_t value);
    void Functione53920(std::uint64_t first, std::uint64_t second);
    void Functione53830(std::uint64_t value);
};

class TextLayoutHelperd993a0
{
public:
    std::uint64_t unk00[0x5];
    // 28
    TextHelperd993a0* textHelper;
};
static_assert(0x28 == offsetof(TextLayoutHelperd993a0, textHelper), "text helper pointer sits at 0x28");

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint64_t unk000[0x30];
                // 180
                TextLayoutHelperd993a0* layoutHelper;
            };
        }
    }
}
static_assert(0x180 == offsetof(Scaleform::Render::Text::DocView, layoutHelper), "layout helper pointer sits at 0x180");

class GFxEditTextCharacter
{
public:
    // Movie root flag these functions set after calling the text helper.
    static constexpr std::uint32_t kNeedsRedisplayd993a0 = 0x400;

    virtual ~GFxEditTextCharacter();       // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
    virtual void Slot07();                 // 07
    virtual void Slot08();                 // 08
    virtual void Slot09();                 // 09
    virtual void Slot10();                 // 0A
    virtual void Slot11();                 // 0B
    virtual void Slot12();                 // 0C
    virtual void Slot13();                 // 0D
    virtual void Slot14();                 // 0E
    virtual void Slot15();                 // 0F
    virtual void Slot16();                 // 10
    virtual void Slot17();                 // 11
    virtual void Slot18();                 // 12
    virtual void Slot19();                 // 13
    virtual void Slot20();                 // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15

    void Functiond993a0(std::uint64_t value);
    void Functiond99410(std::uint64_t first, std::uint64_t second);
    void Functiond99480(std::uint64_t value);

    std::uint64_t unk08[0x22];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text document view pointer sits at 0x118");
